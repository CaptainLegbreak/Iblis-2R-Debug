# Lessons: what the Debug compiler does with what you write

Add to this file when something new explains more than one function. One lesson, one example, no history.

## Reading the frame

- `/Od` gives every variable its own slot and keeps it there. A slot the original has and we don't is a missing local; the other way round, an extra one.
- Slots go by how often a variable is used, not by the order of declaration, so one missing local shifts others. Count them before moving anything.
- Before that they go by size: all 1-byte locals first, then 2, 4, 8 bytes, then larger structs, smallest first. So a struct that sits in front of a pointer has at
  most 8 bytes, and the gap to the next larger local is a struct's size. Locals the `/GS` check guards (char arrays, structs over 8 bytes without a pointer) come after
  all others, again smallest first; if the original has no cookie, the struct has a pointer in it.
- A frame 0x10 smaller than the original usually means one or two missing locals, sometimes one that is stored and never read again. `const int n = 8;` is still stored.
- `mov rax, [param]; mov [slot], rax` at the start: `Unit* ptUnit = hUnit;`. Blizzard does this right after checking a handle.
- **A named local of 64 bytes or more is 16 aligned, a smaller one 8.** A large object at an address that is 8 and not 16 aligned is therefore
  no local: the compiler made it, for a class a function gives back by value or a temporary of one statement.
- **With the stack cookie the frame has two parts**, each sorted by size: first plain objects (anything with a pointer in it), then those that can
  overflow (char arrays, larger structs without a pointer). Two objects of one size whose order looks wrong, or a size that goes down, is the border.
- An `int an[4]` that lies on the wrong side of another object can be a struct with that array in it (`struct D2Items { int an[4]; } tItems;`): the code is the same, the place in
  the frame isn't (0x140CDFCE0).
- `mov eax, 0x10; imul rax, rax, 1; mov eax, [rsp + rax + n]` is `at[1].member`, `imul ..., 0` is `at[0].member`; no `imul` with an array is `at->member` or a single object (0x140CD6B30).
- `lea rax, [tmp]; mov [slot], rax; ...; mov rcx, [slot]; call ctor` for an argument: the parameter takes a class by value that has a copy constructor (a string, a view). Declare the copy
  constructor and pass the object itself (0x140BAF070).
- `add rax, 0`-less `mov rax, [p]; mov rcx, rax; call` is a member function of the member at offset 0 (`ptTable->tItems.data()`), not of `*p` (0x140BB7A50).
- `jmp exit` twice after the compares of a `switch`: its first case is only `break;` (0x140CD3440).
- Two addresses the code takes from the frame can be one object: the client SDK's logger (`0x145127D70`, 0x100 bytes) has its stream at +0x68,
  `sub_00000001403BD1A0(&log.stream, "text")`. What the constructor writes shows how far the object reaches.

## Loops

- A pointer to the list, then its begin and its end stored in locals of their own, then a loop until the two meet: `for (T& x : list)`. The first statement of
  the body stores the element: its address for `T&`, its value for `T`. The class needs `begin()` and `end()` with their addresses; for a map they give out a class with `*`, `++` and `!=`.
- The same over a constant list, with two copies of a 16-byte object on the way: `for (T x : { a, b })`, with a, b of type T.
- Loops over their own parameters (`for (; pFirst != pLast; ++pFirst)`) are library templates, not these.

## Conditions

- `return a ? b : c;` stores its result in a slot; `if (a) return b; return c;` doesn't.
- `bool b = x >= y ? true : false;` stores a byte 1 or 0 twice over; `bool b = x >= y;` goes through a 4-byte slot.
- `cmp byte ptr [x], 0` on a value: an `enum class : unsigned char` compared with one of its members. A `bool` or a plain `unsigned char` is loaded with `movzx` and tested.
- `xor eax, eax; test eax, eax; je`: a condition that is constant in the source (`false ? ... : ...`, a check that is compiled out, a log level).
- A jump straight to another jump is an `else` after a `return`, or the end of a `switch` case.
- `xor eax, eax; cmp eax, 1; je` at the top of a loop is `while (true)`; `for (;;)` leaves no test at all.
- A value stored in a slot, `cmp [slot], n; je` one after another and a `jmp` at the end: a `switch`, even with one case. An `if` has no such `jmp` (0x140A45500).
- `return f() != nullptr;` goes through a 4-byte slot; `return f();` from a `bool` function through a byte (0x142FD8C90).

## Calls and types

- Two copies of a class returned by value (`rep movsb` twice, then its address stored): C++14's `X t = f(); const X& r = t;` or, in C++17, `const X& r = f();`.
- Two equal jumps in a row to the same place outside an `if`: `if (!Check()) { goto Next; }`, a plain `goto` in braces. The second is the end of the block.
- **Every argument of a call stored in the frame first**, the last one too, before any register is loaded: the unit is C++17 (`// iblis: std:c++17`). In C++14 the argument
  evaluated last goes straight to its register. Write the calls nested, as in the source; named locals never give this order.
- `f(x).nMember` where `f` returns a class by value: a copy (`rep movsb`) before the member is read means that the class has default member initializers (`int n04 = 0;`)
  and no constructor of its own; with a declared constructor there is no copy, with neither there is a stack cookie as well.
- `cmp byte ptr [x + n], 0` on a member: its type is an `enum class`. A `bool` or `unsigned char` gives `movzx` and `test`.
- A constant stored in the frame and never read, while the call gets the same constant: `const bool bAdd = true;` passed on.
- `movzx eax, al` after a call: the function returns `bool` or an `unsigned char`. No `movzx` before `test eax, eax`: it returns `int`.
- A file name and a line number passed to an ordinary function: a macro over `UnitGetClassIdEx(h, __FILE__, __LINE__)`. Put the `#line` in front.
- A virtual call that stores the function's address in the frame first is C++17 (`// iblis: std:c++17`); one that ends in `call [rax + n]` is C++14.
- **UI messages** (`sub_0000000140355A80`, two copies of 0x88 bytes each): `Message("PanelManager"_id, "ClosePanel"_id).To("Overlay")->Broadcast()`.
  `0x14035B680` is the literal's operator (text, length) and gives the 0x88 byte class back by value; the caller copies it once more because
  `Message` has a destructor (C++17). Arguments evaluated from the left mean braces: `Message m{"A"_id, "B"_id};`.
- Two ints stored at an address that is 4 but not 8 aligned and loaded as eight bytes are a temporary, `Point{9, 0}`, passed by value; a named
  local would be 8 aligned.
- **A constant index waiting in the frame** (`mov eax, 1` / `imul rax, rax, 3` / `mov [tmp], rax`, a call, `mov rcx, [tmp]`) is not a local. It is
  `f(...)->ip[3]` written directly among the arguments of a call with many arguments, in a C++17 unit; C++14 doesn't save it. The dwords stored
  before the call (`player`, the four address bytes) are the compiler's own copies too. This is the whole `PlrMsg.cpp` `LogWritePrefixedLine`
  family: one statement, `if (config->Slot10(Id("GUID"))) LOGMANAGER_LogWritePrefixedLine("MSGC", ..., UnitGetClient(u)->ip[0], ...)`.
- `x = *p` loads the target's address first, then the value. The value first, then the target's address: a struct is copied (`struct Handle { void* p; }`), whatever
  its size (0x1436FEB90).
- Parameters stored last to first and then the rest of the four registers first to last (`rdx, rcx, r8, r9`): the function ends in `...` (0x140367BA0).
  A literal `0` handed to `...` is stored as 8 bytes, so `mov dword ptr [rsp + 0x20], 0` means a declared parameter (0x14327CB00).
- `mov eax, 4; imul rax, rax, 0`: element 0 of an array of 4-byte things, the size first and then the index. `p->nFlags[0]`, not `p->nFlags`.
- `n += f()` with a 64-bit `f` and an `int n` adds in 64 bits without a slot; `n = n + f()` needs one (0x145844880).
- `new (p) T()` calls `operator new(size_t, void*)`. A member cleared by `rep stosb` with no such call: the member's `T()` in a constructor, or `__stosb`.
- An object built in the frame and passed by its address, though the callee takes it by value: the class has a copy constructor.
- `new T()` clears the whole object first (`rep stosb`) and then runs the constructor; `new T` doesn't clear.
- Two calls where you expect one (`operator new`, then a constructor through a slot): placement `new` in a small helper template of its own.

- **A member function called on a member, with an argument** (`return attribute_.Get(index);`): `lea`/`add` to a slot first, then the arguments, is C++17. Without
  `// iblis: std:c++17` the function comes out 7 to 12 bytes shorter. 356 of the sources in `refs/release/` were equal with that line added and nothing else (0x144B56420): try it first.

## Helpers

- **Take a helper's real body from the program.** Blizzard's accessors check for null and return something particular: `UnitGetType` returns 6 for no
  unit, `UnitGetMode` 0. An invented `return hUnit->eType;` matches nothing, and in the optimized build it moves code in every caller.
- The two `hItem` checks in `sGetInvData` are only in Debug, next to a log call. A body with a debug-only part is written with it here.

- **One name for several functions.** The Release linker merged functions with the same code, so a carried-over source calls one `DestroyHeld` for every member.
  Debug keeps one per type. `match.py` says `DestroyHeld is marked 0x1403B6270 but the original uses 0x1403B62A0`: give each member its own type, with its own
  destructor at the address the brief lists for that call (0x1403B6300, 0x1403AAF30).

- **`tracy::ZoneScoped` at the top of a function** (`0x14033A3B0`, `0x14033AAB0` at the end) is Blizzard's `ZoneScoped;`. The record it is given holds the function's whole signature, its name, file and line;
  `docs/notes/claude.md` (2026-12-30) says how to read it. With `tracy/Tracy.hpp`, the `#line` and the right parameter types the record comes out equal, so the check proves the signature.

## Asserts

- A carried-over source that doesn't compile on an assert's name (`'m_pointer': undeclared identifier`): rename the member or parameter to what the assert says.

- `D2_ASSERT(expr)` compares file, line and text. A wrong text is a wrong expression: copy it from the brief.
- The text is before macro expansion of its argument: `DEBUG_MAGIC_TAG` stays a name, so define the macro, not the number.
- `BC_VERIFY: hTile` in the brief is another macro, not an assert's text: its record has the title "Verification Failed" and the last byte 2 where an assert has 1
  (0x143EAE510 has the macro to copy). Several hundred functions use it.
- An assert with a message calls the second reporter (`D2_ReportAssertMessage`); the brief prints the message.
  Its record holds the message as it is written in the source, quotes included, and several copies of the reporter exist: use the one the lambda calls
  (0x1415BA670 has a macro to copy).
- **An assert used as a condition**: `int3`, then `xor eax, eax` / `test eax, eax` / `je`. The program writes `if (BC_VERIFY(panel)) ...` or
  `if (!BC_VERIFY(panel)) return;`: the macro is an expression, `((expr) || (Report(&site) && (__debugbreak(), 0)))`. `je` after the zero: the
  body follows; `jne`: it is negated. The statement form (`(void)`) ends at `int3`.

## Libraries and the runtime

- A string passed as an argument without pooling is `$SG...` in our object; only its text is compared.
- The program is linked with the debug runtime (`/MTd`): `std` containers check their iterators and call `_CrtDbgReport`. Include the real header and that code comes out by itself.
- Release merged `StringSize` with `BytesSize` and `WriteStringToArray` with `WriteBytesToArray`; Debug keeps them apart, so a call to the wrong one means the
  field's type is the other one.
- Google's protobuf keeps its `GOOGLE_DCHECK`s here. The headers in `Source/Include/google` still have parts written for the Release build; when one of
  their helpers differs, declare it with the address the comparison names.
- **A generated accessor (`mutable_x`)** needs only itself: `set_has_x();`, the `new`, the return. Take the Release bodies of the member's constructor and destructor out and put
  the constructor's address on its declaration in `Source/Proto` (0x144BB8250).
- **Which message an accessor belongs to**: several messages have the same accessor code, and Debug keeps one each. The message's parser calls its own, so look at who calls the
  function: the address on `MergePartialFromCodedStream` names the message. The carried-over names are sometimes a sibling's (0x143C11B80 is BossKilled's, not AttackerState's).
- **EnTT's component types have names in the program**: the checked `std::vector` carries its full type as wide text, `std::vector<struct ModelDefinitionComponent,struct
  EnttAllocator<...> >::operator []`. Its `imul` is the component's size. Look into the functions a view or a registry function calls (0x14174C0C0).
- **EnTT: which component is `const`** shows in the call under `get_as_tuple`: a pool that isn't const goes through a 47-byte `get` that calls the 59-byte const one; a const pool
  calls the 59-byte one at once. The traversed component is read through its iterator only when it isn't const (0x14127CFA0).
- **A whole protobuf function** is protoc's text from `Source/Proto/*.pb.cc`, class qualified, under `#define IBLIS_PLAIN`, for the class whose header marks the address, not for the
  carried-over name. Message helpers (`WriteMessageNoVirtualToArray<T>` and the like) take their addresses by position: the nth in the text is the nth in the code. `GOOGLE_CHECK`
  takes the line and path from the code (`mov r9d, line`; `lea r8, path`) through a `#line` in front of it (0x14583F1C0).
- `x_.Get(i)` stores the object before the arguments, 7 bytes longer than C++14's code: the unit is C++17.
- `RepeatedPtrField<T>::Clear+0xF: Clear is marked ...` (or `MergeFrom`) wants the address of `RepeatedPtrField<T>::Clear` itself, as an explicit specialization declared before the
  message's header (0x144BA0EE0). It is not a wrong address on the message's own `Clear`.
- **A generated file is worked as a whole**, not function by function: compile the `.pb.cc`, walk each function beside the program from its virtual tables, and every symbol gets
  its address on the way. What differs then names the one thing wrong in the text (an import, an option, a line), and every other function is only cut out of it. All 129 files with
  a descriptor and the 28 of `rpc_external`/`rpc_local` compile to equal code now.
- **Set-up functions** (`protobuf_AddDesc_*`): Blizzard's protoc writes `GOOGLE_CHECK(...IsStartupProtobufLibraryStarted());` and `GOOGLE_CHECK(!...IsStartupProtobufLibraryComplete());`
  before `GOOGLE_PROTOBUF_VERIFY_VERSION`, creates a oneof's defaults with `new XOneofInstance()` (zeroed), and keeps each extension as a pointer it creates here and deletes in
  `protobuf_ShutdownFile_*`. A descriptor whose length is off by a few bytes has its option written as `(valid).x.size = { min: 1 max: 255 }`, not as two options.
- **No address on an inline member in a header**: a member of another class with the same name and no address of its own takes it. Put the address in the unit instead, in a
  `friend` declaration inside a small struct or on an explicit specialization.
- **Overloads are told apart by the first parameter and how many there are**: mark both `String(text, allocator)` and `String(text, length, allocator)` in the header.
- **A constructor that is itself a template** (`std::tuple`'s) has no readable decorated name. Mark its explicit instantiation `// 0x<VA> thunk ctor:std::tuple`; the unit must instantiate one only
  (0x14136AE60: 141 pointers, and each shorter tuple below it is a function of its own).
- `kMinRepeatedFieldAllocationSize: 4 byte(s) differ, first at +0x4` is the padding behind the constant, not the constant: include the generated headers the original file has.
- A header's inline function that the program kept: `#define IBLIS_KEPT_<Class>_<Function>` before the include takes it out of the header; write it in the unit. A template's instance
  is one line, `template void google::protobuf::RepeatedField<int>::Add(const int& value);`.
- **EnTT's types have their real names here.** `type_hash` and `type_name` are compiled in with the compiler's spelling, so the string 0x30 bytes into the text they load is
  Blizzard's own type (`struct PhysicsClothComponent`), and `meta_node<Type>::resolve` holds its size. `#define IBLIS_TYPE_NAMES` before `entt/entt.hpp` and declare the type by that
  name (0x1413FD2D0). A checked `std::vector` names its element in its messages, too.
- **`std::vector` and the rest of the standard library** are Microsoft's own headers with `#define _HAS_EXCEPTIONS 0`: instantiate the one member, `template void Vector::_Tidy() noexcept;`,
  for an element of the right size, alignment and constructors (0x14104F830). `template decltype(auto)` goes on the line above the address.
- **The same shape as a solved function**: identical instructions with other constants and callees. The solved source fits with its addresses, offsets and strings exchanged; about 1,300 open
  functions have such a relative. Compare the instructions with the numbers left out before starting a function from nothing.
- A scalar deleting destructor that tests `flags & 4` belongs to a class with its own `operator delete`: declare that and a virtual destructor, `thunk vdtor:` (0x1403672C0).
- **The order of the locals in the frame, exactly** (measured on 392 made-up frames, 391 of them right; `order()` in `contrib/translate/frame.py` is the rule as code). The locals are first put in order by size
  (smallest first), then by uses (most first), then by where they are used for the last time (earliest first). If together they take no more than 64 bytes, each rounded up to 8, that is the order. Otherwise they go
  through `std::sort` by uses per byte, the most first. Up to 32 locals that keeps equal ones as they were; **from 33 on it doesn't**, so one more variable, or an array of 7 bytes instead of 8, moves others
  that have nothing to do with it (0x14374DEE0: `char a[7]`). A use is every load, store or address taken in the code; the compiler's own temporaries (`?:`, a kept object and its table, a value for a `const&`) count as
  locals, variables nobody uses don't and have no place. Anything over 4 bytes is aligned to 8, `__m128` and what holds one to 16. With a stack cookie there are four groups, each in this order: what the cookie doesn't
  guard, guarded structs, arrays, arrays of one- and two-byte elements. The order of the declarations never matters: a wrong order means a wrong size, a missing local or a missing use.
- **A constructor given two structs made on the spot**: `Message t{ Name("a"), Name("b") };` makes them from left to right, `t(…, …)` and a plain call from right to left (0x1415F6630).
- **An argument put away while another is chosen**: in `f(c ? a : b, x, g())` the result of `g()` and `x` each get a slot before the condition. A slot that is read only by that call is such an argument, not a variable (0x1405CF7D0).
  This needs C++17: in C++14 the same call works out the choice first and keeps nothing (0x140A73160).
- **`p->x = new (pool) T{}` with no test for null** is the placement `new` of `<new>` (0x140335550 in the program) in C++17; members with default values are cleared together before their constructor runs in a loop (0x1409FC160).
- **A jump table for five cases or fewer**: `default: return;` counts as a case of its own, `default: break;` doesn't (0x140A364D0).
- **A list in braces as an argument** is a real `std::initializer_list` parameter: the array, its copy of 16 bytes and the allocator come out as they are (0x140AD5840).
- `new (GetAllocator()->Allocate(n)) T[n]()`: the allocator keeps a slot when `Allocate` is a member function in C++17, not when it is a plain function (0x14090FA60).
- **A class cleared and then constructed** (`rep stosb`, then a call of its constructor) has default member values and `T() = default;` beside another constructor; mark it `thunk ctor:` (0x140A1CCA0).
- `movzx edx, word [y]; ...; mov r8d, edx` before a call is a `unsigned short` given for an `int` parameter, not a cast (0x140A68B70).
- **A struct of 8 bytes that doesn't stand on 8** (0x22, 0x2C, 0x24) is a temporary: `f(Point{ a, b })` or `p->tPos = Point{ a, b };`. A variable of the same type goes to a multiple of 8 (0x140AD7040, 0x1403684A0, 0x1407281A0).
- **Captures of a lambda** are worked out from left to right, a plain call's arguments from right to left. So `lea`/`add` for the first argument first, then the others, before a function that copies each of them, is a lambda's
  constructor: write the lambda, and its constructor and destructor are compared too (0x1409C60B0). A number or pointer captured from a member arrives by its value; the original's reference comes out with an `enum class` member.
- `*p = T{};` with default member values gives the clearing of a large object member by member, constructors in between (0x140910DA0, 0x1409E7210 with the placement `new` of `<new>` in C++17).
- **A frame with a cookie**: a struct of plain numbers stands behind those with a pointer in them. If it stands in front, the others have no pointers either: 8-byte numbers (0x140B3C0C0).
- `f(&buffer, "...", g())` inside an assert's message with the buffer's address in a slot of its own is C++17 (0x1409EE020).
- Not possible yet: a class's template constructor that takes a lambda has no name the tools can give an address to (0x1403FCDB0).
- **D2Common's Drlg asserts**: `if ((expr) == 0) { 0x1409A7A00(); report; 0x1409AC000(); exit(-1); }`; the `== 0` is why a comparison stores 1 or 0 first (0x140B63600, 0x140B69200).
- `x = a + b * c / 8` and `x = b * c / 8 + a` differ: the first works the product out in `ecx` when `a` is put away before it (0x140E71810, 0x140B662A0).
- **`Made(6)` for a `const Made&`**: the 6 is stored in a slot and its address handed to the constructor inside the expression. What is stored between the 6 and its use belongs to the same expression.
- **A guarded struct that stands behind a larger lambda or struct holding a copy of it**: it is an array of one, `D2UseItemStrc command[1];`, and the lambda captures the array. Arrays are the last group of the frame. The same
  assert that says `len == sizeof(command)` then says `command->nPlace` (0x140CDBBC0 and six more handlers in `PlrMsg.cpp`).
- **A lambda's closure cleared before the call that takes the callback, and copied into it**: it has a name, `auto fnFill = [](...) {...}; list.SetFillEntry(fnFill);`. Built inside the call, it is written there (0x143F16810).
- **Which locals get a stack cookie**: any struct with an array member that isn't of pointers (`char a[2]` already), and any plain struct over 8 bytes without a pointer. A constructor, destructor or private
  member takes a struct without arrays out of it.
- `return p != 0;` leaves an int in the temporary (`mov dword ptr [t], 1`), `return p;` as a bool a byte. `a || b` and `!(a && b)` store 0 first, everything else 1 first.
- `comiss a, b; jbe` is `a > b`; `ucomiss; jp L; jne L` is `==`.
- A variadic function stores its named parameters last first, then the registers left over first to last.
- **A function result copied once into its local** (`rep movsb` from a temporary, no cookie): the struct has default member values and no constructor of its own (`union { ... tUnit = {}; ... }; unsigned char nKind = 0;`,
  the missile link in 0x140C46430). A plain struct gets a cookie as well; one with a declared constructor is built in place, with no copy.
- **A lambda or `blz::function` in the frame:** the captures come after the function object only when they are declared as pointers. Stand-ins with `char[]` members move to the top of the frame,
  beside the real buffers. A closure read back with `lea rdx` is a named local; `mov rdx, rax` is a temporary (0x140C451B0 has both kinds of object).
- **A `volatile` variable** reads as `movzx eax, byte ptr [x]; movzx eax, al; test eax, eax` (a bool) or `mov eax, [x]; test eax, eax` (anything else); an ordinary one as a single `movzx` or
  `cmp dword ptr [x], 0`. Only then write `volatile` (owner, 2026-12-25). `mov ecx, [t]; cmp ecx, eax` after a call is a temporary: one side was worked out first, as in `a + b == f()`.

## Names and layouts to use

- `refs/structs/members.csv`: names, types and offsets of the unit, item, monster, missile, object and player data, `D2Game` and what hangs off it, with
  the accessor that confirms each. Before writing `void*` or `n5C`, look the offset up there.
- `refs/killshot/field_names.csv`: the realm messages' field names (`Source/Proto/rpc_external` has `field7` where the program carries no name).
- **Function names from asserts.** An assert's text keeps the calls it makes, and the calls right before the assert's lambda are those functions in evaluation order.
  That gave 293 of Blizzard's own names (`names.csv`, evidence `assert expression` or `its own message`): `UnitGetClassEx`, `ITEMSIsA`, `StatsGetState`,
  `DataTablesGetNumStates`. The macros `UnitGetClass(h)`, `UnitGetId(h)` and `UnitGetInventory(h)` call the `...Ex(h, __FILE__, __LINE__)` functions. When you
  meet an unnamed callee inside an assert, name it the same way.
- The same texts give real members: `ptUnit->eType`, `dwId`, `uTypeData`, `hAnimSequence`, `ptRoomNext`, `ptChangedNext`; `ptGame->nFrame`, `gameVersion`, `bDifficultyLevel`,
  `hParty`, `nNumClients`. They outrank `refs/structs`.
- **Blizzard's library types.** `refs/w3r/types/` has the real declarations of `blz`, `bc`, `prism`, `protobuf`, `tact`, `casc`, `stdext` and `telemetry` classes (from Warcraft
  III's Debug symbols), and `refs/w3r/signatures.csv` the signatures of 3,002 functions. `String_1400357E0` is `blz::string`; a 0x18-byte `{pointer, size, capacity}` is `blz::vector`. `Source/Include/blz/vector.h` has it as a real template, with `blz::embedded_vector<T, N>` (room inside; the capacity's top bit says so): write calls, never its bodies.

## What a difference of one or two instructions says (2026-12-25, measured with this compiler)

- `goto L;` leaves **two** jumps to L; with an `else` behind it there are three. One jump alone is the end of a block.
- **`goto` with a single jump means the file is C.** The C compiler makes one jump of it, C++ two. ICU, cJSON, vpx and the like: `// iblis: lang:c` on the first line. C also has no bool: `x == 0` used as a value is an
  int (`mov dword [t], 1`), and `!p ? a : b` fills a temporary where `p == 0 ? a : b` doesn't. `python contrib/translate` tries it (`c`).
- `p[i].x` works out the index first, `p->a[i]` loads the pointer first.
- **`mov dword [f], 0` … `or dword [f], 1` … `and dword [f], -2`, then a destructor:** an object made inside a condition, `if (g(String("x")) || h())`. The flag is the compiler's; write the object where it is used.
- What is called is put away (`mov [t], rax`), an object is built, `lea rdx, [object]`, `call [t]`, its destructor: `p->f({ "text", alloc })`, an argument converted on the spot (C++17). Written `p->f(String("text", alloc))` the
  constructor's result is stored and loaded once more.
- An extra `mov rax, [a]; mov [b], rax` in our code nearly always says that the variable we gave slot a is the compiler's own: fold it into its use.
- `mov dword [t], 1 / jmp / mov dword [t], 0`, then one byte of t read: an int made smaller, `c ? 1 : 0` into an unsigned char, or a plain bool. `(unsigned char)(a == b)` fills one byte.
- A function pointer kept in a slot, then a small object filled in member by member, then `call [slot]` with its address: `p->f(x, Values{ a, b, c })`. The object by reference when it has more than 8 bytes, else by value.
- `mov [t], rdi` between two parts of an address, before `rep movsb`: the compiler's own, no variable.
- `if (a > (b = *p))`: the side that assigns is worked out first, so `a` is read after it (`cmp ecx, eax` with `a` in ecx).
- `cmp [mem], eax` with a call's result in eax: the member is on the left, `p->x < f()`.
- `find(begin(), end(), x) != end()` in C++17 works out `end()` on the right before it calls `find`: three slots, all the compiler's own.
- `mov eax, [x]; ...; mov edx, eax` for a plain unsigned: the parameter is 8 bytes wide.
- `or ecx, eax; mov eax, ecx` with the value worked out before the old contents are read: a member with a width (`p->b = v`).
- `add eax, -0Dh`: an unsigned constant is added (`x + 0xFFFFFFF3`). `x - 13` gives `sub`.
- `lea rax, [rcx+rax*8+8]` with the index read first: `&p[i] + 1`. `mov rcx, [p]; add rcx, rax; mov rax, rcx`: `&p[i].first`.
- `xor eax, eax; test eax, eax; jne`: a constant at the end of an `||`, as `assert(0)` leaves it in C (`false || (_wassert(...), 0)`); `if (true)` gives `cmp eax, 1; je`.
- `lea rax, [object+10h]; ...; mov rcx, rax`: the object's second base (`stream << "text"` on a std::stringstream).
- `lea rax, [end]; mov r8, rax` and a constructor of std::initializer_list: `{ a, b, c }`.
- A value stored to a slot from rcx, edx or xmm1 is one the compiler puts away itself; what the source assigns goes through rax or xmm0.
- An array of more than four chars gets a stack cookie. Without a cookie it was smaller.
- **A guard that does something at every return** (`lea rcx; call` before each `return`): `Guard tGuard = Callback(pObjectParam);` with declared constructors for both and a declared destructor; `Dismiss()` is a member. A value of a class
  that a call returns through a hidden pointer reads `mov [slot], rax` after the call; a constructed argument passed by value has its address stored before the call instead (0x140F38710, 0x140F262D0).
- **`rep stosb` on one member of a local** whose first member has its own constructor: the whole is an aggregate, `D2UnitFindStrc tFind = {};` (0x140EB38F0).
- **`'BC_VERIFY: 0' with a message`** in the brief: the record's message is the literal with its quotes (`#message`) and the reporter is the one the brief shows in the lambda (0x140D833C0).

### Lists, tables and objects by value (2d-cx7a, 2026-12-25; the translator writes all of these)

- **Stores that fill equal elements side by side**, only the first used elsewhere: a local array with its values. Structs: `BinField aFields[] = { {"name", 2, 0, 8, nullptr}, ..., {"end", 0, 0, 0, nullptr} };` (every
  table loader in D2Common/DataTbls). Numbers: `int aChances[] = { 0, 50, 20 };`. A byte or more copied from the program's constants and the rest zeroed: `char szName[8] = "";`.
- **`lea rcx, [list]; mov rdi, rcx; ... rep movsb` twice, 16 bytes each**: a `std::initializer_list` handed over beside another argument that is worked out first, usually the allocator: `f(&g, { a, b }, Allocator())`.
  With C++17 the other argument comes before the elements. Followed by `atexit`, it is a global container's start.
- **The list's address put away, then copied before two calls**: `for (T x : { a, b, c })`; the calls are std::begin and std::end of the list.
- **`lea rax, [object]; mov [slot], rax` in front of the arguments**: an object built for a parameter passed by value. Where the arguments' slots go straight to their registers (`mov r9, [slot]`), worked out from the left,
  the source has braces, `Object{ a, b }`; with parentheses they are worked out from the right and go by way of rcx (`mov rcx, [slot]; mov r9, rcx`). An argument whose own copy is passed by address is a `T&&`.
- **`mov rcx, [slot]; mov r8, rcx`**: the slot is the compiler's own. A variable goes straight to the register.
- **An assert's lambda** that adds to what it captured hands on members (`parent.nId`) or values (`nIndex + 1`). In two steps (`mov rax, [rcx]; mov r8, rax`) it is the first member. Several names in the message are one string
  with zeros between them.
- **Alignment**: a named variable of 64 bytes or more stands on a multiple of 16, a temporary on one of 8. A big object at an odd eight is therefore a temporary: passed by value, or the result of a call used at once. A group of
  locals is rounded up to 16 only when it has such a variable, which is why the cookie sometimes stands at an odd eight.
- **`nop` after a call** in a function with exception tables: from there on an object with a destructor lives. Write the class with its constructor and destructor and leave the calls at the end to the compiler.
- **0x143B705B0 to 0x143B928F0 (336 targets) are not targets any more** (owner, 2026-12-25): Sony's libScePad, a prebuilt library with run-time checks (/RTC1). Each function saves rdi, needed or not, and most fill their locals with 0xCC
  (`mov eax, 0xcccccccc; rep stosd`). `build/curated_states.json` lists them. A few more functions have the same signs and still count: 0x14429D730 to 0x14429DDC0, 0x145B596A0 to 0x145B5979A. The 21 in front, 0x143B6ECB0 to 0x143B70460,
  are optimized code of another library and still count too.
- **Finding library functions by compiling the library.** A unit of explicit instantiations (`template class std::basic_stringbuf<char>;` and so on, C++14 and C++17, `_HAS_EXCEPTIONS` 0 and not) holds thousands of functions; compared with the
  open ones, the bytes of the relocations left out, it named 73 in a minute (`std::num_get`, `std::regex`'s `_Matcher`, `vector<bool>`). One line then writes the function: `template bool std::_Vb_const_iterator<...>::_Inc() noexcept;`. A static member of
  the library takes its address from a plain declaration of its last name (`extern int _Id_cnt;   // 0x000000014B0EA218`).
  What stays open there: the function was compiled as C++14 and the linker kept a C++17 file's copy of an inline helper it calls (`std::locale::~locale`, 109 bytes and not 99; `std::string()`, 100 and not 83), which no single unit gives.

## Copies on the way to a call (2d-8osc, 2026-12-25)

- **One copy or two of an object passed by value.** In C++17, `p->f(T{ x }, 16)` with a plain `struct T { void* p; }` makes the object, copies it once more and
  loads the register from the second copy. With `struct alignas(8) T { void* p; }` the second copy is gone (0x1437C6A80, 0x143F98490, 0x1452F78A0). The same holds for
  large structs written `p->f(T(x))`: `alignas(8)` when the original has one copy fewer than ours (0x14158E890). An array member does it too, but brings a
  stack cookie with it, so look at the cookie to tell the two apart.
- **Everything between a saved call target and the destructor is one expression.** `mov [t],target`, then objects made, numbers put away, the call, then the destructors:
  that is `p->f({ "text" }, g(x)->n, U(y))`, not a row of locals (0x1451D36D0, 0x145255530, 0x143FCA9F0). An extra `mov rax,[a]; mov [b],rax` in ours is the sign.

## Structs by value, frames and flags (2d-9zy1, 2026-12-25, measured with small units; the translator writes all of these)

- **A struct handed back by value** (over 8 bytes, or 3, 5, 6, 7): the callee fills an object of its own. A **plain** struct is copied from there once more (`T x = f();` in C++17, twice in C++14 and for `x = f();`), and the
  callee's object lies in front of the copy. A **class with a constructor** isn't copied: `T x = f();` is `lea rcx, [x]; call`. Where `x = f()` or an argument by value needs the copy, the callee's object lies behind it.
- **C++17 works out the right side of an assignment first.** `*g() = x` and `p->at(n) = f()` with a struct put the right side in a slot of 12 bytes or more before the left side's call, so there is one copy more than you wrote.
- **A parameter by value stands on a multiple of 16**, also a struct of 12 or 16 bytes; a local or a temporary under 64 bytes stands on 8. Eight free bytes in front of a copied struct whose address is then handed on mean the parameter takes
  a value. `contrib/translate/byval.json` lists the parameters nearly every caller gives a fresh copy to.
- **`__m128 x = f();`** in C++14 is stored, loaded and stored again; in C++17 it goes straight to x. Four results that go straight into one struct's members are `T x = { f(a), f(b), f(c), f(d) };`.
- **Order in a frame**: while the locals take up to 64 bytes together, by size, and of one size the most used first. Above that by uses per byte, and among equal ones the **smallest first**. So an object of 16 bytes with two uses comes after an
  8-byte variable with one; when it stands in front, it has 12 bytes.
- **`call; mov ecx, [slot]; sub ecx, [rax+4]`**: the slot isn't a variable. What stands in front of the minus was itself worked out: `a * b - f()->n`. With a variable there, `[rax+4]` is loaded first.
- **`or dword ptr [slot], 1` after a call, and `and eax, 1; test; je; and [slot], -2; call` later**: an object with a destructor made in one branch of an expression, `g(c ? T(a) : T(b))` or `c || f(T(a))`. Everything up to the destructors is one
  statement. A pointer put away twice (`mov [a], rax; ... mov rax, [a]; mov [b], rax`) says both arms are objects or references, not pointers.
- The same `or` with `mov rax, [this]; mov rax, [rax]; movsxd rax, [rax+4]` near it is the constructor of a class with a virtual base (a stream); its last argument says whether it is the whole object. Not written by the translator yet (25 open).

## Small differences and the source behind them (2d-9zy1, 2026-12-25 night, measured; the translator writes all of these)

- **`X v = { a, b };` works its arguments out from left to right**, `X v(a, b)` and `f(&v, a, b)` from right to left. `cvtsi2ss xmm0, [a]; cvtsi2ss xmm1, [b]; movaps xmm2, xmm1; movaps xmm1, xmm0` before a constructor means
  braces. The same holds for list elements and for `return { a, b };` of a class (a constructor on the hidden pointer, then `mov rax, [p]`).
- **`mov ecx, [slot]; cmp ecx, [rax+8]` after a call**: the slot is the compiler's: `f(a) < g(b)->n`. A variable is compared in memory (`mov rax, [rax+8]; cmp [slot], rax`). `mov rcx, [slot]; mov rax, rcx; mov rcx, [slot2]; div rcx`
  is `f() % g()`, and `mov rcx, [slot]; mov r8d, ecx` a 64-bit value worked out before the call and cut for its argument.
- **`mov eax, eax`** between an unsigned sum and `mov edx, eax`: the parameter has 8 bytes (`size_t`), not 4.
- **`lea rax, [rcx+rax+28h]; mov [g], eax`** is `g += p->n + sizeof(T)`: 64-bit because of `sizeof`. With an `int` constant it is `lea eax`.
- **`mov eax, 8; imul rax, rax, 0`** is `p[0]`. `*p` and `*(p + 0)` don't work the index out.
- **`cmp x, 0; je next; jmp out`** is a one-case `switch`, or `if (x != 0) break;` when `out` lies behind the loop. A `goto` to a label further on writes its jump twice; `break`, `else` and `return` write it once, and so does a `goto` back.
- **An `if` with nothing in it leaves its last operand's load**: `if (p[0] == '0' && p[1] != 'x' && p[1]) {}` ends in `movsx eax, [p+1]` and no compare. For an int only the address is worked out, for a pointer nothing is left.
- **`mov rax, [p]` in front of `mov rdi, [p]; xor eax, eax; rep stosb`** (or a struct copy): the class has a base without members. `if (*(int*)p) {}` writes the same.
- **`cmp ax, [slot]`** without `movzx` compares an `enum class` of 16 bits, `cmp al, 3; jae` one of 8.
- **`mov rax, [a]; mov [b], rax; ... call [b]`**: a function pointer that is a variable is put away before its arguments are worked out. When it comes straight from `p->f` it is put away once.
- **`and eax, 3; test eax, eax` right after a bit field was written**: `if (x->b = ...)`. The value is the field's, already shifted.
- **A `static thread_local`** of the file's own is read straight from the thread's block. An `extern` one adds a check whether it has been set up.
- **`dynamic_cast<D*>(p)`** needs only the two class names, which stand in the type descriptors it hands to `__RTDynamicCast`.
- **A result of `_mm_...` goes to a slot of its own first.** `movaps [t], xmm0; movaps xmm0, [t]; ret` is `return _mm_sqrt_ps(x);`; a variable would be one more store. `movss xmm1, xmm0` after `xorps xmm1, xmm1` is `_mm_set_ss(f)`,
  `addss` between two whole vectors `_mm_add_ss`.
- **`mov rdx, [this]; mov rdx, [rdx]; mov [t], rdx` with the object left in rcx** (a virtual call in C++14): one of the arguments is an object cut down to its base class, `f((D3D12_CPU_DESCRIPTOR_HANDLE)x)` with x a CD3DX12 handle.
  What stands in a slot in front of the call is that copy, no variable (0x143374920).
- **`x ^= f() + ...` in C++17 puts both sides away** (`mov [a], rax; mov rax, [p]; mov rax, [rax]; mov [b], rax; mov rax, [a]; mov rcx, [b]; xor rcx, rax`), in C++14 neither.
- **`mov rax, [value]; mov rcx, [place]; mov [rcx], rax`** between two locals is `__iso_volatile_store64(place, value)`, what `std::atomic` stores with. A plain assignment loads the place first.
- **`call __report_rangecheckfailure`** stands only where a `char` array of known size is indexed by its own name: `extern char g_szText[256]; g_szText[i] = 0;`, not through a pointer.
- **The judge tells functions of one name apart by the whole signature** (since 2026-12-28, tools/signature.py): basic types, `&&`, `const` members, both `operator new`, functions outside a class. Mark each overload where it is declared; no made-up parameter types are needed.
- **An instance of a function template or of an operator has its own mark**, a line anywhere in the unit or a header: `// 0x0000000140334FE0 instance:bcErrorRecord::operator()<unsigned __int64,unsigned __int64>`. A string literal's argument is `char[N]`, its zero counted.
- **One `jmp` or two.** A forward `goto` in a C unit (`// iblis: lang:c`) is a single `jmp`; in C++ it is two. A single `jmp` in a C++ function means the way out leaves a scope with a destructor, or an SEH `__try` (`__leave`).
- `(char*)&t + 4` as an argument is worked out before the arguments go to their registers (`lea rcx, [t + 4]; mov rdx, rcx`-like, by way of a register); `&t.member` is `lea rdx, [t + 4]` in place.
- A 16-byte struct declared `alignas(16)` is copied with `movups`; without it, by `rep movsb`. A larger one is the other way: leave `alignas` off unless the frame needs it.
- A class with a constructor that a call hands back, passed on by value, is copied once only.
- **A vector result stored straight into place** (`call f; mov rax, [p]; movups [rax], xmm0`, no `movaps` in between): C++17 made it in its place. Three sources: a constructor's member list (`X::X() : v(f()) {}`), and `return { { f() } };` of a class with a base or a destructor (0x1414DADB0,
  0x14194CF90, 0x141895370). An assignment always goes through a temporary in C++; in C it doesn't.
- **Structured exceptions.** `jmp` over a block nothing leads to, and a handler with one scope: `__try { ... } __except (filter) { ... }`. The filter is a function of its own at the scope's third address: `nCode = GetExceptionCode(), 1` (0x1435CE9B0), `GetExceptionCode() == 0xC0000005 ? 1 : 0` (0x143706830), or a call
  with `GetExceptionInformation()` (0x14363CED0). A chain of `else` that all end in one place is `__leave`.
- `&p->a[i]` with the array at the start of `*p` loads `p` first (`mov rax, [p]; movsxd rcx, i; imul; add rax, rcx`); `&((T*)p)[i]` works out the index first (0x1418B5580).
- `x += y + (x << 5) + 3` and `x = y + (x << 5) + x + 3` are different code: look at which side is loaded first (0x1434F9730, 0x1437DE470).
- `a[18]`'s address is `a + 18` (`lea`), `&a[18]` is an `imul` (0x1437E8540).
- `if (b) {}` leaves one `movzx eax, byte ptr [b]` (0x145315360). `const unsigned short n = 514;` leaves a store nobody reads, and its uses are the number (0x142A37F80).
- **A class of the C++ library with a virtual base** (`std::basic_ostream(_Uninitialized, bool)`, `fstream`): write a small class with `#pragma vtordisp(2)` and the base virtual; `new` and `delete` of it then come out as well (0x140885730, 0x143859160, 0x143859580).

## Library functions: use the library's own source (2d-8osc, 2026-12-25)

About 1 MB came out equal in one afternoon this way, `vpx_fdct32x32_sse2` (105 KB) and PCRE's `match` (141 KB) among it. Before working on a big function by hand, look whether it is a library's.

- **Look in `contrib/library/` first:** finished units for functions another chat held at the time.
- **What is in the program, to the commit:**
  libvpx of 26 to 29 August 2016 (commit 3a3169be5), `rtcd` headers made with `--arch=x86`, `--target=x86_64-win64-vs14`; ICU 58.1 (C++17); Dear ImGui 1.77 (C++17);
  PCRE 8.41 with JIT, UTF and UCP; zlib 1.2.11; http-parser 2.7.0 (strict, C); FreeType 2.9.1 without `FT_CONFIG_OPTION_INCREMENTAL`; Botan 2.10.0; OpenEXR 2.x (`ImfDwaCompressorSimd.h`);
  libcurl 7.75.0 with schannel and SSPI and without FTP, TFTP, TELNET, SMTP, RTSP, DICT, GOPHER, LDAP, POP3 and IMAP. By their paths also protobuf 2.6.0, RapidJSON 1.1.0 and jsoncpp.
- **What the compiler says about itself decides the library's code.** A library preprocessed elsewhere needs `__cplusplus` 199711 (cl's default, so ICU's `U_FINAL` is empty and its calls stay virtual) and `_INTEGRAL_MAX_BITS` 64
  (without it curl's `curl_off_t` is 32 bits). Each was worth hundreds of functions.
- **Finding the version:** the line numbers in the asserts of matched functions, compared with each tag of the library, give the release; then count for each commit how many functions compile to the
  program's bytes. One commit off can cost half of them.
- **The unit** is the function with only what it refers to, cut from the preprocessed file, the compiler's own headers left as includes. `#line` before a function with asserts. An assert over several
  lines has the last line's number; one whose text holds a macro has to be written out as `_wassert`, or its text comes out expanded.
- **What the judge wants:** a function's head on one line; for `x[4][16]` or a function pointer a second declaration through a typedef, with the marker; two functions may share a name when their parameters differ.
- **Off by one in the line numbers from some point on:** Blizzard's copy has a line less there. `#line` in front of the first such assert.
- **A slot that is written and never read** is seldom a variable: it is a member of the struct below it, whose address goes to a call (Direct3D descriptions, event records). 0x1432F8BB0's 52 bytes are one `D3D11_SAMPLER_DESC`, not an
  array of numbers and a struct. `contrib/translate` tries this as `deadf` when the code is right and the layout is not.

## Where large and small structs stand (measured, 2026-12-25)

- A variable of 64 bytes or more stands on a multiple of 16, and so does whatever follows it. So an object that starts at `rsp+0x38` is smaller than 64 bytes, or it is a temporary made for a call: those stand on 8.
- A struct of 8 bytes stands on 8, one of 4 bytes on 4, whatever is in it. Only an explicit alignment lowers that: `struct alignas(4) { int x, y; }` can stand at `rsp+0x2C`, `struct alignas(2) { short x, y; }` at `rsp+0x22`.
- `f(..., { a, b })` with a `std::initializer_list`: the address behind the last element, `lea` of a slot nobody else uses, is no variable.
- A variable of 2 bytes stands on 4. A short at `rsp+0x42` was a temporary: `f((unsigned short)x)` to a `const unsigned short&`, or a value in a call. `alignas(2)` writes the same.
- `a[i].x`, `a[i].y` with one stride and offsets closer than the stride are one array of structs. By itself it stands behind the guarded structs, inside a struct among them.

## What solved the big functions (2d-cx7a, 2026-12-25 evening, measured with small units; the translator writes most of these)

- **A `switch` on a byte or a word** keeps its value in a slot of the compiler's own. Only the byte is stored (`mov byte ptr [t], al; cmp byte ptr [t], 0`), but the slot takes four bytes and is sorted as four.
  A slot that `cmp byte/word ptr [slot], n` reads directly is always such a one: a variable is read with `movzx` first.
- **The compiler's temporaries stand on what their type needs, variables of eight bytes and more on eight.** So 8 bytes at an odd four, set to zero and passed, are `f(p, T(), ...)` with `struct T { int a, b; }`, not a variable.
  A two-byte temporary takes two bytes, a two-byte variable four.
- **`__m128`** stands on 16, and so does a struct with one in it, which is always in the cookie's group of structs. Any variable of 64 bytes and more stands on 16: an object of that size at an odd eight is a result handed
  back by value by a function of a class with a copy constructor.
- **A plain struct handed back by value**, by the copies: C++14 `P a = f();` two, C++17 one; an assignment (`a = f()`, `p->a = f()`) two in both; `f().y` and `g(f())` one. One copy into a variable that is used further on
  therefore means C++17.
- **`(double)(p->x) < 0`**, with the brackets, loads `x` into a register before the other side; `(double)p->x` and `p->x` leave it in memory. The same holds for `+` and for integers: `n + (int)(p->n)`.
- `enum class` of two bytes: `cmp word ptr [p + 2], 0`. An integer of two bytes always goes through `movzx`. A call that returns one is tested with `test ax, ax`.
- `n + (size_t)p` is `add rax, qword ptr [p]`; with a pointer on either side it is `mov rcx, [p]; add rcx, rax; mov rax, rcx`. `p[i] + (x >> n)` loads the index first, `(x >> n) + p[i]` doesn't.
- `if (p->b) {}` leaves `mov rax, [p]; movzx eax, byte ptr [rax + n]` and nothing else; `p->b;` leaves nothing.
- Vectors in xmm0 to xmm3 themselves, not their addresses: the callee is `__vectorcall`. A constant loaded with `movaps` is declared `extern __m128`, not as bytes (`movups`).
- C++17, a virtual call with a vector by value or a call among its arguments: the object and the function are put away first, then the arguments are worked out. Don't write a function pointer for it.
  A virtual function called with a format text takes `...` (`DrawText(pos, colour, "%.2f", x)`).
- **Two variables of one name.** `ptItemStats` in two cases of a `switch` is two variables, each declared in its own case, and each has its own slot (0x140A51AA0, 0x14084A5E0).
- An array of char in a struct puts it with the cookie's guarded ones, so padding matters: write `int _unk0x04;`, not `char _unk0x04[4];`, in a struct that isn't guarded (0x1436C1A00).
- **The right operand worked out first** (`a() / b()` where b's value is put away before a's call; `cmp eax, ecx` the wrong way round): the right side makes a temporary the compiler brings forward. Three sources of it, all lost when a value is named
  first: a call's result bound to `const T&` (`(float)A() / (float)max(B(p), C(p))`, 0x143EF5D40); a member call on a worked-out object (`&pTables->n1510` or `p->pWidget`) written inside the expression, not through a local pointer (0x1404BFFC0);
  a member function that gives a struct back by value (`rc.y + rc.h / 2 - p->pWidget->GetSize().h / 2`, C++17, 0x143EDC6A0).
- **The build verification tests** (0x1407731A0, 0x140773410, 0x1407736D0, 0x14078A060, 0x140788B40, 0x1407E57E0, 0x1408152C0, 0x1408157F0, 0x1408CFCA0): a braced list of `Step(lambda, 3000)`. Write each lambda's `std::function` as a class of its own with its constructor's address, a lambda with captures as a class made in place,
  and one made by a function as a class with an empty default constructor (C++17), or there is one copy too many.
- **Default member values and `T t = { a, b };`** store member by member without clearing the padding, and clear an array member (`char a40[8] = {}`) with `rep stosb` (0x1404BFFC0, 0x1405224A0). Such a struct doesn't bring a stack cookie either.
- **`movzx ecx, x; mov r9d, ecx`** for an argument: the parameter is an `int`, not an `unsigned short` or `unsigned char` (0x1404F4F10, 0x14049CF60, 0x14073F310).
- **`v[i]` in C++17 puts the object away before it works out `i`**, a call `v.at(i)` doesn't. When the original has `lea`/`add` of a member, a slot, then the index, write a class with `operator[]` and subscript the member itself: `pState->tList[i]`,
  also for a member at offset 0 (0x143FBFC40, 0x1406A6490, 0x1406A6850); `&pArray[f()]` likewise (0x140498BA0).
- **A class given back by value and passed on by value has one copy** when it has a default constructor and the unit is C++17 (`Apply(&tSave, Make(...))`, 0x1404D1C10, 0x1404D1D80). In 0x143F0AD20 the call's other arguments had to stand in the call, too.
- **A `const T&` bound to a temporary**, `const List& r = List(c ? A() : B());`: the pointer is stored before the conditional temporaries are destroyed (0x143F892D0).
- **`case 0: return;`** gives a compare and a jump of its own where `case 0: break;` gives none (0x14046A3A0). **`if (false) { if (f()) ... }`** keeps `f()`, `if (false && f())` drops it (RapidJSON's flags, 0x1403C9C20, 0x1403CBE60).
- RapidJSON 1.1.0's own text is equal with this build's names put in (0x1403E02A0): start from it.
- **`mov byte ptr [rsp + 20h], 1` before a call isn't always a fifth argument**: when the frame has no room for one, it is a local that is never read (0x143FC8930).

### Frames of the largest functions (2d-cx7a, 2026-12-26, measured with small units; the translator does all of it)

- **What a stack cookie guards.** A struct is guarded when it holds an array (of anything but pointers) or when it is over 8 bytes and has no pointer in it; one such struct as a member, or as a base, is
  enough: `struct H { int a, b, c, d; }; struct V { H h; void* p; };` is guarded, with two ints in `H` it is not. A class with a constructor, destructor, assignment or default values of its own and no array
  isn't. **A guarded struct of which a pointer member is read or written by itself (`v.p = 0`, `f(v.p)`; not `&v.p`) stands in a group of its own, in front of the other guarded ones.** So the groups are: plain, guarded
  with a pointer used, guarded, other arrays, texts. A command that is copied from a list (`Cmd cmd = *(Cmd*)p;`) and has pointers is in the second (0x14332EF70, 16 KB).
- **`alignas(8)`** on a struct of 64 bytes or more keeps it off the multiples of 16. What a call gives back and nobody names stands on 8 anyway.
- **The array behind `{ a, b }`** is one byte longer than its elements, and the address where they end is a use of it (`f({ 0.0f })`: 5 bytes, 3 uses).
- `or`, `and`, `add` of a number to a local in memory count as two uses of it. A variable of two bytes stands on four.
- `sprintf_s(sz, 10, ...)`: the frame shows 24 bytes for `sz`, but it is `char sz[10]`, and its uses per byte put it where it is.
- Objects one constructor makes are of one size, wherever they stand.
- `mov qword ptr [x], 0` on something that is a `double` elsewhere: a whole number in a union (`xorps` would be the double).
- `mov rcx, [p]; mov rcx, [rcx + 0x68]; call` where the same thing uses `rax` elsewhere: a call's result is still in `rax`. The call in front of it is an argument of the same statement, not a variable.

### 2026-12-26, 2d-c104: near misses that were one step away

- **The code is right but the frame's order isn't, and there is a cookie**: look at the strings. A `blz::string` holds `char[16]`, so the cookie guards it; as `void* [5]` or `char x[40]` it stands in another group.
  `struct { char* p; size_t n, cap; char a[16]; }` put 0x1404E9A30 and 0x142EEEF60 right at once.
- **A struct whose members are never used together** (`tLocal3.n00`, `.n04`, `.n08`, its address never taken as a whole) is separate variables. Taken apart they get their places (0x140692970, 0x1408B86F0).
- **Neighbouring stores into buffers right after a struct's first members** can be one struct with member initialisers and `T t = {};` (0x143ED5480).
- **Arguments of a constructor worked out from the left** (`add rax, 8` for the second, then the third, then the fifth into `[rsp+0x20]`): a closure or a value with braces, `T{ a, b, c }` (0x1403FCDB0, 0x142D90820).
- `mov rax, [f8]; mov rdx, [f8]` with `this` in a slot too: a member function in C++17 that takes a string by value (0x14087A290).
- `mov rcx, [slot2]; mov rax, [slot1]; add rcx, rax` after a call: `n += f()` with a 64-bit `n` in C++17 (0x140DB70E0).
- `mov dword ptr [rsp+0x40], eax` for a pair of two shorts: the pair itself passed by value, not an integer (0x140DB70E0).
- `cmp [n], 0; je; cmp [n], 1; je; jmp`, with `n` used again below: `if (n != 0 && n != 1) return;`, not a `switch` (0x1413A2040).
- `mov rax, [rax + rcx]` where ours has `[rcx + rax]`: the element is a small class, `v[0].p`, not a bare pointer (0x1435368F0).
- `mov r9b, 7` where ours has `mov r9d, 7`: the callee isn't variadic; its last parameter was a pointer (0x142B64B00).
- `lea eax, [rcx + rax - 0x30]`: `n += n * 9 + c - 48;` as one sum (0x1437D3190).

## Jumps (measured, 2026-12-26)

- In C++ a forward `goto` makes two jumps to the same place, in C one. A backward `goto` makes one. So does a forward one into a scope that has an object with a destructor.
- So one jump to an odd place in C++ is no `goto` but structure: an `else` whose block holds the next `case` labels (`if (enough) { ... } else { ...; case 1: ...; case 2: ...; } case 3:`), a `break` out of a loop without a tail, or a class whose
  destructor the draft calls by hand (0x142A2F770). Doubled jumps where the original has one in a whole function: a C library (`// iblis: lang:c`, 0x1459FB0E0).
- `f(p)` with a `const T&` parameter and a constructor `T(P*)`: the converted object's address is taken again (`lea r9, [slot]`) for the call. Written out, `f(T(p))`, the constructor's own result is kept and used (0x142E3F640). A virtual function's address is
  put away before the conversion.
- **A float operation with the right side worked out first** (`cvtsi2ss xmm0, b; cvtsi2ss xmm1, a; addss xmm1, xmm0; movaps xmm0, xmm1`) stands inside a call's argument list: write the whole nest as one expression (`p->Assign(Set(F((float)a + (float)b), GetY(q), F(...), 0.0f))`, or
  `Clamp((float)a / (float)b, 0.0f, 1.0f)` with `const float&` parameters), not through locals. As a local's start value it comes out left side first (0x1410A9AA0, 0x143EFF950).
- **A `jmp` to the very next instruction at the end of a block** is the end of a `__try` whose `__except` block is empty (0x1437EAE40: the walk over the loader's module list). Loops inside leave to that jump, the `if` around it past it.
- **`mov rax, [p]; mov rcx, [p]; mov ecx, [rcx+n]; mov [rsp+28], ecx; mov [rsp+20], rax`**: the argument in rax is the object's first member, an array (`p->szName`), not the pointer itself (0x1437EAE40).
- **A pointer in a guarded struct brings it forward.** A struct with an array in it stands in front of the other guarded ones once a pointer member of it is read or written. A member stored with one 8-byte `mov` can as well be a pair of floats
  copied from a `float2` (`tBuffer.vTexel = tTexel;`): with that type the struct goes back among the others (0x1430F88A0).
- A temporary the callee takes by reference, with its constructor and destructor called around it, belongs in the call as an object (`f(p, &t, g())` with `f(..., const Callback&)`): declared above the call it stands with the variables, in front of the temporaries of inner blocks (0x145213660).
- **`lea rax, [t]; mov [p], rax; ...; mov rcx, [p]; call ctor; mov [q], rax`** for an argument is an object handed over by value whose class has a copy constructor or destructor: declare one (`Hash(const Hash&);`) and write `f(..., Hash(&x))`. A struct a call gives back,
  bound to a `const T&` parameter of the same call, is worked out before it (0x1410A9AA0: `PlaceInstance(p, ToFloat3(v), n, 0, Hash(&pArg3->n90))`).
- **A 16-byte copy that stands on 16 behind a hole of 8** and is only passed by address is a struct argument by value: `g(..., t)`, not `T tCopy = t; g(..., &tCopy)` (0x142D7D740).
- **A pointer argument loaded into a register before the others and kept there** (`mov rax, [pTables]; mov rcx, [p]; add rcx, 60h; mov [rsp+20h], rax; ...; mov r8, rcx`) is the address of the object's first member, `&pTables->tFirst`, not `pTables` (0x141838300). `/Od` works addresses out first and loads plain variables last.
- **`x = y` and `x.operator=(y)` are not the same in C++17**: the operator form works the right side out first and takes the left side's address straight into rcx; the call form puts that address in a slot of its own (0x142D08D20, five of them). A draft with one slot too many in front of a class's assignment wants the operator.

### Code equal, frame wrong: what the last twenty had (2d-8osc, 2026-12-26)

The draft had put several locals into one struct, or gave one the wrong size. `frame.order()` with the original's offsets, uses and sizes says at once whether a guess is right, before anything is compiled.

- **Look for members of one struct that are used in different branches, or of which only addresses are taken**: each is a local of its own (`DATA_BLOB` in, out and entropy, 0x144A505D0; the D3D12 descriptions of 0x143356920; libwebm's `Track::Info` with its settings, 0x141A1EC00).
- **Two floats that stand on 8** with a hole of 4 in front are one struct of two (0x143074D10).
- **An array of one struct** (`Desc aDesc[1]`, `Vertex aVertices[36]`) stands behind the guarded structs, with the other arrays (0x14142AEC0, 0x143356920).
- **A scope guard of 2 bytes** drafted as one byte moves everything behind it (0x14145D420).
- An event that is filled in and then sent by value: default member values and `Event t = {};` (0x14159ACA0), and the copy in between is a temporary, not a variable (0x143FD8AA0).
- Known sizes: a name made by 0x140384160 has 16 bytes, one made by 0x142A11230 has 8.
- **A value handed back through a hidden pointer among the guarded objects, its copies among the unguarded** (or the other way round): two types. The function hands back `A`, the variable is a `B`, `b = *(B*)&(const A&)f()` (0x1411445B0).
- **A struct argument that stands on 16 where a local would stand on 8**: it is passed by value. Pass the object, not its address, and drop the copy (0x1411445B0, 0x143EF57C0).
- `or rcx, rax; mov rax, rcx; mov [p], eax`: compound assignment, `p->n |= wide;` (0x1435DCA00).
- `lea rax, [end]; mov [slot], rax; call end; mov rcx, [slot]; mov r9, rcx; lea r8, [begin]`: a pair of iterators over a small array, `(char*)&t + 8`, not a second object (0x1452FD1E0).
- Four ints and two copies of 12 bytes behind them: one struct with two vectors in it (0x141431CC0). When everything after a big struct stands 16 too far, the struct's last member is too long.
- `mov eax, [c]; mov [i], eax` before a loop whose test and step are both `up ? ... : ...`: `int nFirst = up ? n + 1 : n - 1; for (int i = nFirst; up ? i <= nLast : i >= nLast; up ? ++i : --i)` (0x143F22420).
- A member address computed for every argument, the object itself among them (`mov rcx, [this]; mov [slot], rcx`): the member at offset 0, `&this->n00` (0x14578F9A0).


### Near misses finished by hand (2d-cx7a, 2026-12-26)

- **`B op A` with A worked out first** (`mov ecx, [A]; sub eax, ecx`, `mulss xmm0, xmm1` with xmm1 read back from its slot): C++17, and B is a call whose own arguments are worked out inside the expression. Write `f(p->a, g(p)) * (float)h()`
  or `Move(p, X(p) - Left(), Y(p) - Top())` in one piece, without locals for the arguments (0x14068D440, 0x142F1E760, 0x1405E6090, 0x140FA7890).
- **`lea` of an object made by a constructor, for a `const T&`**: an implicit conversion (`f(p, nullptr)`, `Add([&] {})`). `T(nullptr)` written out keeps the constructor's result and reads it back (0x1439B9940, 0x1431000D0).
- **`g(..., f())` where f hands back a struct**: bound to a `const T&` the copy stands on 8, by value on 16 (0x142D763C0). A struct without a constructor is copied out of the result, one with a constructor is made in place.
- **A result copied in only part of its length** (24 of 32 bytes) is cut to its base class: `Pair t = f();` with `struct Result : Pair { bool b; }` (0x142D763C0).
- **Several calls that fill 16 bytes each and are then indexed** are one array in braces: `Vector a[4] = { a + b + c, a + b - c, ... };` with members that hand back the vector (0x1439C1A00, 0x142BD2AB0).
- **Elements of 8 bytes at an odd place** (0x0A, 0x14A) are structs of small fields, not `void*`; blend states look like that (0x1439B9940, 0x1431000D0).
- **Equal slots in another order, more than 32 locals**: one object is really two of the same type, constructed one after the other (0x1431000D0: two pipeline states of 0x100 taken for one of 0x200).
- **A 12-byte point, a 64-byte key**: `char a[12]` stands with the guarded ones, a struct with the members written out in front (0x1414961E0). Pads as `char _unk[4]` in a struct do the same; leave the hole to the compiler (0x144A4FDA0).
- `n += a + 35ull;` is not `n = (int)(a + (long long)n + 35)`: the `lea` has its registers the other way round (0x143E97510).
- `*(Class*)&x << y` in C++17 works out the left side first and keeps nothing; the function form puts the right side away (0x1452F9D50).

## 2026-12-26, 2d-c104: writing a function by hand from its calls

Twenty-five functions the translator could not finish came out equal when written with real classes in place of pointers and slots. What the slots say:

- **Constructors, destructors, `operator=` and members** declared on a small class give the compiler's own temporaries, flags (`or [f], 1` ... `and [f], ~1`) and destructor order. Don't write those by hand.
  A `c ? T(a) : T(b)` argument, or `c ? f() : T("")`, makes the flags (0x1457B62C0, 0x1404061A0).
- **`T{ a, b, c }` against `T(a, b, c)`**: braces work the arguments out left to right. That is also what a lambda's captures look like: a constructor that gets the address of each captured thing in order (0x140BC2BD0, 0x145251770).
- **A temporary for a `const T&` argument** whose address is not kept in a slot (`lea rdx, [t]` just before the call): `{ x, y }` in place of `T(x, y)` (0x14313AA70, 0x1404EBFE0, 0x141569D80).
- **`mov [vf], rax` before the arguments, `call [vf]` after them** is a virtual call in C++17. In C++14 (tact, casc) the table's address alone is kept: `mov [t], rdx; ...; call [rax + 0x28]`. Write a class with the virtual function in its slot, never a function pointer (0x143576590).
- **A static with a guard whose fields are stored one by one**: `static Color c = Color{ 1.0f, 0.0f, 0.0f, 1.0f };` in C++17 (0x1404EBFE0).
- **A static map or vector from a list**: a class with a constructor for `std::initializer_list<Entry>` and default arguments for hash, comparison and allocator; nested braces for the entries (0x142E74790, 0x1452B66F0). `std::pair` from `<utility>` gives the per-length constructors of `{ key, "text" }`.
- **`rep stosb` over an object and then its constructor**: `T()` where T has no constructor of its own but a base or a member initializer has (0x142D595E0, 0x1436F3B30).
- **`cmp [p], 0; je; add rax, 0x20; jmp; mov [t], 0`** on a returned pointer: a conversion to the second base class, not a `? :` (0x142D833F0).
- **An extra `jmp` to the next instruction after the last case of a `switch`**: `default: __assume(false);` (0x143F70760, tried many times before).
- **`jmp exit` that nothing jumps to** at the start or in the middle of a `switch`: a case that is only `break;`. The table sends that case straight to the end (0x1403E92E0).
- **A struct of four ints or an `int[4]`** in the frame counts as a buffer: it brings the stack cookie and sorts behind the pointers. If the original has no cookie, the struct has a pointer in it; if the object lies lower, it is no array.
- **Two copies of a 16-byte argument**: C++17 with a plain variable of the right type gives one, a cast (`*(T*)&x`) or a converted value gives two (0x1406C59D0, 0x142D833F0).
- **Two overloads of one free `operator<<`** can't both have a marker. Put each into a namespace of its own with `using namespace` (0x1451EB780).

## More near misses finished by hand (2d-cx7a, 2026-12-26, early morning)

What the translator writes and what the source had. Those marked * are tried by `contrib/rewrite` itself now (`shapes.py`).

- *`mov rcx, [p]; add rcx, 0x68; call f` is a member called on `p->n68`; `lea`/`mov rax, ...; add rax, ...; mov rcx, rax` is `f(&p->n68)`. In C++17 the member form is also what puts an index away before the call (0x14345E020).
- *`Temp{ x }` for a parameter is often wrong: eight bytes loaded, stored and passed once are a plain `void*`. Two stores more are a class copied from what a call hands back: `*(Temp*)f(p = &t)` (0x1451C4020).
- **Arguments worked out from left to right** (`&a` in rax, then `&b` in rcx, then moved to r8 and rdx) are braces: `T{ &a, &b }` (0x1452548E0, 0x143DDD800).
- **Constructor call, `mov [t], rax`, `mov r8, [t]`**: the object's address is kept, `f(x, p = &(const T&)T{ ... })` (0x143DDD800, 0x142F61080).
- **`mov rax, [f()]; cmp 0; add 0x20` with the other arguments already put away** is the conversion of a class to its second base, not `p ? &p->n20 : 0` (0x142D6A7F0).
- **`p->next = p` that loads the right side first** is `= &p->first`, the address of the member at 0 (0x143719790).
- *`xor eax, eax; test eax, eax; jne` after a log line: `if (!(LogWrite(...), false)) return;`; `cmp eax, 1; je` is `if (true)` (0x141703020).
- *A member loaded whole into a register before the other side of a comparison is a bit field of all its bits: `unsigned int n14 : 32;` (0x14317B3D0).
- *`(float)n > a[i].x` and `a[i].x < (float)n` load the index in another order (0x14142C590, 0x141000DC0, 0x14142D8B0).
- **A function that only returns its first argument** is a constructor when its early exits jump once: `return;` in `T::T()`. `goto` jumps twice in C++, once in C, and once in a C++ function that has objects with destructors (0x1457E7070, 0x1459FB7B0, 0x142A19D70).
- **`nop` after a call** with C++ exceptions on: the call made, or used, an object with a destructor. Locks and profiler scopes as locals of a class, texts and values made in place by a constructor (`addError("...", token)`): then code
  and unwind tables both come out (0x1434CF530, 0x1434F5640, 0x1434F0A20, 0x145A59580, 0x145A52060).
- **A description filled in just before a virtual call whose function was loaded even earlier** is a temporary among its arguments: `device->Create(Desc{ n, x->Get()->n154 }, name)` (0x143192A00, 0x143192FB0).
- **A small struct whose copy stands on 16 with a gap before it** is passed by value (0x1452D2820). Two structs of 104 and 152 bytes that seem joined may be a named object and a result handed back.
- `n += f() * 24ULL;` for a sum the translator writes as `(int)((long long)f() * 24 + (long long)n)` (0x14180F870).
- `[1]` of a table read as `[x % 1]`: `call; mov eax, eax; xor eax, eax` is `(unsigned long long)(unsigned int)f() % 1` (0x143CCBD40).

## Whole functions by hand with real classes: what decided the last bytes (2d-c104, 2026-12-26, morning; 22 of 25 matched this way)

Start from the calls, not from the translator's text: declare the classes, write the statements Blizzard would have written, compile once. Most came out equal or
one or two of these away.

**Where a local stands.** The frame has two groups, each sorted by uses per byte. In the first: numbers, pointers, and classes with a constructor of their own. In the
second: plain structs and arrays, and anything that holds an array or an `__m128`. So:
- A class that stands too late (after the plain structs): give it a constructor (`X(int);` is enough), and members instead of `char a00[N]`.
- One that stands too early: a plain struct, or `long long a00[N]`.
- The order inside a group also gives the size: a string with three uses stands before a document with six when it is 0x30 long, not 0x38 (0x143E22B00).
- Reading a member through a cast (`(void*)t.nSize`) moves the struct to the other group; pass it as the type it has (0x143363630).
- A struct of 16 bytes and more is aligned to 16 in the frame. At an address ending in 8 it was declared with `alignas(void*)`, as d3dx12.h does. Write it on the first
  member (`alignas(void*) T tFirst;`): on the `struct` line the tools no longer know the class of the markers (0x1433C1D90).

**How often a returned struct is copied** (`call; lea rcx, [t]; rep movsb` ...), in C++17:
- none: `T t = f();`
- one: the function returns another type than the local's, a class derived from it or one read through a reference (`T t = (const T&)f();`). In C++14 `T t = f();` does it too.
- two: `t = f();`, an assignment.
- An argument passed by value adds one. `auto x = [..]{..}; f(x)` has one more than the lambda written in the call.

**Forms**
- `lea rax, [m]; mov rcx, rax` in front of a member's function: the member belongs to a base of the local's class (0x1433C1D90, 0x14302E670).
- `lea rcx, [m]; mov rdx, rax` against `mov rdx, rax; lea rcx, [m]` is the same thing.
- `lea r8, [t]` and not `mov r8, rax` after a constructor: the object is a named local, or made by an implicit conversion (`f(szPath)`, not `f(Path(szPath))`).
- `mov [slot], rax; ...; mov rcx, [slot]; mov rdx, rcx` for an argument that is `this`: it is a member at offset 0 passed by reference.
- `movzx eax, al` after a call and no test: `condition && f();`.
- A call's result put away before the format's other arguments: a local declared before the call (0x142EEF790).
- `cmp byte [x], 0; mov byte [t], 1 / 0`: a byte passed to a `bool` parameter.
- `Name(x)();` declares a variable x. Write `Name{ x }();` (0x14350B5D0).
- BC_VERIFY's record ends in 2, not 1, and its title is "Verification Failed". Without a message it holds the name of the first value it reports (0x140905BE0).

**Markers the tools cannot tell apart**: free operators go into a namespace each. For constructors with a pointer to a basic type, an array or an initializer_list, mark
that overload last; two of them need two classes and a template function that takes either (0x143E22B00, 0x140F05E70).
- **A number stored straight from a call and widened after the next call** (`mov [x], eax`; other call; `mov ecx, [x]; mov r8d, ecx`) is no local: the call stands in the argument list, in C++14 (0x1434DD880).
- **`*p++` in a condition:** the pointer is raised before the value is stored only in C++17 (0x1437DE470).
- **`a != b` with `b` worked out first** is a member operator in C++14, or a free operator. `x + g` with `g` loaded before `x` is made is a free `operator+` (0x14580ACD0).
- **`nop` after the last call before a destructor** is `// iblis: eh:sc`. The brief names the handler (0x1434DD880).
- **A string turned into a view in an argument** (`call; lea rdx, [view]; ... call`): `f((MakeString().Make(&tView), tView))`, since a conversion to a class has no name the tools can read (0x143FFED60, 0x1415FDF70).
- **A small struct returned in a register** goes through a slot of its own before it is stored: `struct Id { unsigned short n00; }`, not `unsigned short` (0x14149D690).
- **A guarded class without a pointer** (`long long a[5]`) stands behind the ones with `void*` members, and only the first kind brings the cookie. Swap the member's type when only the order of two objects, or only the cookie, differs (0x143D500C0, 0x143111790).
- **`mov rax, [ref]; mov rdx, rax`** for a constructor's argument in braces is a member handed on as its base (0x143D500C0).
- **A slot read once, right after `cdq` or a call, may be a register put aside**, not a local: `a + b + (c - d) / 2` in one expression keeps the sum there because the division needs eax. The sign is a difference worked out in ecx although eax looks free (0x1416E1850).
- **`mov eax, [g]; mov eax, eax`** before `_alloca` is a volatile constant: the plain one folds the two (0x1437D8C40).

### Order of work inside one expression (2d-8osc, 2026-12-26)

All of these were "one or two instructions off" for days, and each has one source shape behind it:

- **The left operand's index is put away before a call on the right** (`movsxd rax, [n]; mov [t], rax`, then a virtual call that loads its table through `rcx`): the operand is an indexed element or a sum of whole numbers, written first: `a[2] = a[2] + f() * n`
  (0x143866130; `a[2] += f() * n` is something else), `(T*)((long long)n * 8 + (long long)p->vf4())` (0x143DCE810).
- **`mov rcx, [t]; xor rax, rcx`** (or `add rax, rcx`) after the second call, where a value kept in a local gives `xor rcx, rax; mov rax, rcx`: the right operand was worked out first, because it is itself a call with calls among its arguments. Nest them, C++17:
  `Hash(b) ^ Hash(data(p), size(p))` (0x145315550), `Length(a.View()) + Length(b.View()) - n > p->nMax` with `View` a class that has a copy constructor (0x141603EC0).
- **`x += f()`** loads x after the call (`call; movsxd rcx, [x]; add rcx, rax`), `x = x + f()` before it.
- **Arguments worked out left to right** are a braced list: `Vec2 t{ a, b };`, `Message t{ A(), B() };` (0x142F16DE0, 0x143FEE120).
- **A value copied into a slot of its own between loading a virtual function and the last arguments** (0x14580F6F0): an assignment inside the argument (`f(a = b, c)`) or a one-member class with `alignas` made there.
- **`movaps xmm2, ..; movaps xmm1, ..; movaps xmm0, ..; call`**: the callee is `__vectorcall` (0x1414E76C0; it was the only difference in five functions).
- **`mov eax, 18h; add rax, 8`** and an index is `offsetof(Record, tPart.aItems[i])` with nested structs, not a folded number (0x1437A2F10).
- **`mov rax, [p]; mov rax, [rax]; movsxd rcx, i; lea rax, [rax + rcx*8]`**: `p->pList->aItems[i]`, an array that is a member of what the pointer points to. Through a plain pointer the index comes first (0x142B87080).
- **Two copies of 16 bytes in a row, the second object on a multiple of 16**, whose addresses are then passed: classes passed by value, not locals (0x142F19E00).
- **`std::initializer_list` built and then copied once more** before the call: C++17 with the allocator call written inside the argument list, `f(&map, std::initializer_list<E>{ ... }, Alloc(&t))` (0x14033B430).
- **A big struct built in the call and passed by value, copied three times, the last copy after a later argument was stored** (0x14168DF20, open for days): C++17, the braces written straight in the argument list, and the `bool` parameter before it given a comparison
  (`f(p, &t, c_str(x), p->n == 3, Options{ 17, 0, 0, "", {}, ... }, true)`), not a value worked out before. Its frame: the hidden result of the inner call was a class with a constructor and a `char` array (unguarded copies, guarded result), and
  the options' zeroed 8-byte members were `long long`: as pointers they brought the whole struct in front of the string.
- Temporaries of a `?:` destroyed only after a later call belong to that call's expression: write the whole chain as one (`Insert(&map, Pair(Entry("captcha", c ? A() : B())))` with classes that have constructors and destructors, 0x144A87D40).

## Small functions the translator couldn't read (2d-cx7a, 2026-12-26)

**Code the compiler dropped still shows**
- `mov eax, [n]` for nothing, then no `cmp` and no jump, where a test should be: the other way out is unreachable. `else if (nRead < nSize) { ... } else { __assume(0); return false; }` (0x141A0D170,
  0x141A0D270). A `switch` whose table has no way out at the end: `default: __assume(0);` (0x1418D2170). An assert that breaks without testing the report's answer: `D2_ASSERT(false); __assume(0);`
  (0x142B741D0).
- `mov rcx, [p]` for nothing after a call: a comparison with a member was compiled out, `(void)(f(p) == p->n00 || n);` (0x142A393D0). It also counts as a use: **a local that stands
  too early in the frame for its uses** has some in such an expression, `(void)(n == 0 || n == 1);` (0x14579A290).

**`c ? A(...) : B()` with a flag word** (`or [flag], 1` ... `and eax, 1; je`), returned from the function: C++17, and three classes: what each side makes, the class of the `?:` with a
constructor from each, and the function's own return class with a constructor from that one. They may all have one address. `return c ? Mid(f()) : Mid(Null(nullptr));` (0x143725250, 0x14153BC40,
0x141519880). When both sides are the returned class already, just `return c ? a : f(a);` (0x143172DA0).

**try and catch with the EHs flag clear and no unwind funclets**: no `// iblis: eh:` line at all, the unit had no /EH switch. `std::exception` is then `stdext::exception`: `#define _HAS_EXCEPTIONS 0`
before the headers (0x143725EA0). `f(); nop; jmp` and a catch block that frees and throws again is `_Emplace_reallocate` and its kind: eh:sc, C++17 (0x145A4FB00).

**Arguments worked out from the left** (the first one in rax, a later one in rcx and r8): braces, `T t{ a, b };` or `f(T{ a, b })` (0x1439C0960, 0x145253420, 0x1452A0E50). From the right, but the
object's address and the arguments in slots first: C++17 with parentheses (0x144955EA0).

**Thread-local variables**
- `call __dyn_tls_on_demand_init` after a test of a byte: the variable is only declared here, `extern thread_local int t_n;   // 0x...`, and the byte needs its marker too:
  `extern "C" __declspec(thread) extern bool __tls_guard;   // 0x000000014BD2E856` (0x14512D780).
- `f(&t)` and nothing else, given to `__tlregdtor`: the variable's destructor. `static thread_local T s_t(f());` in C++17 where the address is worked out before `f` is called (0x1439E06A0).

**Vectors**
- `movups` in and out where the type is `__m128`: a plain copy, `__m128 v = *p;`. `movdqu` the same for `__m128i` (0x142B1B760, 0x1439688C0).
- `call f; movaps [t], xmm0; lea rax, [t]; rep movsb`: `*pOut = *(Vector4*)&(const __m128&)f(...);` (0x142E1FBE0).

**Arrays**
- `new T[n]` in a C++14 unit brings its own loop of constructors, 92 bytes; the program has the C++17 one, 102 bytes. If the rest fits C++17, use that (0x141A20C10). If it doesn't, the judge refuses it
  (0x143925960 is still open for that).
- `new (std::nothrow) T[n]`: declare `namespace std { struct nothrow_t {}; extern const nothrow_t nothrow;   // 0x00000001483CA1F1 }` instead of including `<new>`.
- `[p + 8 * i]` with the array's address loaded before the index: the array is a member of a struct, `p->a[i]`, not a pointer (0x1450EBA00, 0x145368D50 in C).
- `xor ecx, ecx; imul rcx, rcx, 0x48; add rcx, [map + 8 * i]`: a deque's `map[i][n % 1]` (0x1452A5070).

**Other**
- Both loads of a difference finished before the `sub`, `mov rcx, [rcx + 0x50]; sub rax, rcx`: two volatile counters (0x143398D80).
- `mov [slot], 1 / 0` a byte at a time for a returned `&&`: `return (a && b) ? true : false;` (0x14349A490).
- A program's own library is quicker found than guessed: look up its error texts. ipv6-parse (0x145368D50), blast.c (0x1437EFEE0), vpx_thread.c (0x1442C0890), rpmalloc in Tracy (0x1439D5F80), OpenEXR (0x143859A30).
- A conversion to a class takes a marker like `operator bool` does, when that class is a plain one of the global namespace: `operator Interface() const;   // 0x...`. winrt's calls need it: `(*(Abi**)&static_cast<const I&>(static_cast<const D&>(*this)))->f(x)` (0x1437244E0).

## The last frames (2d-8osc, 2026-12-26, evening): functions that were equal but for their slots

**Reading a frame that is almost right**
- **A hole of 4 bytes between ints** is alignment, not a hidden variable: two of the ints behind it are one object of 8 bytes (`Point tPos = { 0, 0 };`), which stands on a multiple of 8
  (0x1404C1060, 205 slots off because of it). A hole of 8 bytes before a slot on a multiple of 16 is a class passed by value: pass the object itself, no copy of your own (0x142F18CE0).
- **A result that stands among the values with three uses, but has two in the code**: the third is an empty `if`, which leaves no code and still counts.
  `if (bResult) { ... } else if (!bResult) { }` (a log line this build drops) (0x144B0A520). `(void)n`, `n == 0;` and `__noop(n)` don't count.
- **Several neighbours that are cleared one after the other** (`rep stosb` with 8, 8, 8, 4 and constructors called in between) and whose first address is passed on are one object: write one struct (0x1410A82F0).
- **Eight zeroed bytes on a multiple of 4 only**, `mov qword ptr [rsp+24h], 0`, then `lea r8`: a temporary made from `nullptr`: the parameter is `decltype(nullptr)&&` (`std::exchange(x, nullptr)`) (0x1448B3FA0).
- **The translator's merged structs**: `Object_..._Local`, `tLocal.n28` used as an object of its own, `*(long long*)((char*)&aList + 8)`. Take them apart into the variables they are; it settled six functions here
  (0x14158E180, 0x1410A82F0, 0x142F18CE0, 0x14386C880, 0x142EBCB50, 0x143132CE0). The other way round, members of one object it cut up: 0x144A89F30.
- Copies after `__m128 v = { a, a, a, a };`: one `__m128` for each constant, not a struct of floats (0x14386C880). A matrix is `{ __m128 r0, r1, r2, r3; }` when a row is read with `movaps` at its own address,
  and `r[4]` when the index is multiplied out (0x142EBCB50).

**Shapes in the code**
- `call; jmp past; <clear a struct, copy it>`: `__try { f(&t); } __except (GetExceptionCode() == ...) { t = T(); }`; the brief says `__GSHandlerCheck_SEH` (0x1437E9760).
- **An assert's lambda that is 10 bytes short**, where the original puts a captured address in a slot before a call: `// iblis: std:c++17` is missing (0x141622970).
- The addresses of two members taken in the order they are written, for a constructor: braces, `T{ &a, p, &b }` (0x1453314B0).
- `default: x = f(); goto again;` with a label before the `switch`, and `break` in the other cases, where a `for (;;)` gives one jump too many (0x144B28F60, rapidxml's own text).
- **A conversion operator to a class** can't be named by a marker. Write it as a member function and hold its result: `Held{ Convert() }`, where `Held` has the class as its only member and the destructor (0x1437244E0).
  The same braces give `lea` of a returned class for a `const T&` (0x143FFE960, 0x142E02250).
- `{ x }` for a class with one member and `alignas(N)`, passed by value: one copy in a slot of its own and no spare one (0x14156B800, 0x145A52ED0).
- `movaps [p], xmm0` straight after a call, with no slot between: a member initializer in a real constructor, C++17 (0x142F5A520).
- An address taken through a cast, `*(unsigned short*)((char*)&n + 0)`, makes results in xmm registers go through a slot; a plain cast doesn't (0x141949A10, 0x14194A390).
- `_InterlockedCompareExchangePointer((void* volatile*)&p->p00, f(), nullptr)`: the member's address, not the object's pointer (0x14371F3D0).
- Library text that matched as it stands: `std::deque::emplace_back` (0x145A554E0), `std::vector::_Emplace_reallocate` with eh:sc (0x145A494D0), ImGui and ImGuizmo with their unions (0x1439C9E70, 0x142990020),
  curl as `// iblis: lang:c` (0x1436CC530).

**`new T[n]` in a C++14 unit** makes the array constructor helper (`??_H`) in its C++14 form, 92 bytes; the program keeps a C++17 unit's, 102 bytes (0x14033B950). The judge accepts the helper from either
standard (owner, 2026-12-26), compared in full with a copy the same compiler makes; everything else in the unit is judged as before. So write `new T[n]` and take the standard the function's own code asks for
(0x143937E80, 0x143925960).

## Equal code, wrong frame: `contrib/places.py` (2d-9zy1, 2026-12-26)

`python contrib/places.py <VA>` prints every variable of your source with the compiler's name for it, where ours stands and where the original's does,
its room, its uses and the last one. It turned eight functions that were "equal but for the frame" into equal ones, each in a few compiles. Read it from the top: the first
`<` that isn't explained by the ones before it is the cause.

- **The order**, exact (simulated on a function with 352 variables, 0 wrong): the group, then the *whole number* `uses * 1024 / size`, the largest first. Equal ones keep (size, -uses, last use), but above
  32 variables `std::sort` mixes them: a wrong size or a missing variable anywhere moves equal ones elsewhere too. So ignore a shuffle among equals until everything else is right.
- **A struct of ours that stands in one piece where the original's parts are scattered is several variables** (0x1408A2240: ten, `max(x, 0)`'s literal among them; 0x140FFD340: nine results of
  8 bytes given back by value, a struct of 12 fields and a list). A list whose elements lie `0x18` apart may be hidden in two of our variables (`QueueDesc aQueues[3]`).
- **Two of ours that lie side by side in the original with a struct's distance** are one struct, or an array.
- A variable that comes too early in the guarded part is an array where the original has a struct around it (`struct { void* a[4]; }`, a `std::array`), and the other way round. `char[n]` stands last of all. The size tells:
  a `RECT`-like struct declared with 4 of its 8 numbers moved 44 others (0x14109E980).
- Not guarded: a struct with a pointer in it, one whose members have default values (also as the elements of an `initializer_list`, 0x140BB52B0), a result given back by value.
- `alignas(16)` types stand on 16 as temporaries too; others of 64 bytes or more only as named variables.
- Four temporaries of 0x120 bytes that the original puts behind everything of their class came out right only as arrays of 8-byte numbers (0x140FA7890); why, I don't know.

Code, same day: OpenEXR, ImGuizmo, stb_image, Adobe's cube LUT sample and SHA-NI come out equal from the published source. `cond ? T{..} : T{..}` for a struct, a loop variable by value, a `#pragma intrinsic(_rotr)` for `_rotr`.
`extern thread_local` needs `extern "C" __declspec(thread) bool __tls_guard;   // 0x000000014BD2E856`. A constructor taking a number beside one taking a class: give the number a struct of one member, the markers are told apart by the class.
A struct member of class type whose default constructor only sets a member (`const char* sz = nullptr;`, private): `= { .., {} }` clears it, then calls the constructor the compiler makes.

**A switch's table where several cases share one entry** (0x143F84AC0, 0x1408E0F20): in a function that has a local with a destructor of its own (or `__try`) the compiler gives `case 39: case 41: case 43:` one entry;
without one, each case has its own. So when only the table differs, a string or a list that you free with a call at the end is a class with a destructor.
`places.py` leaves the tables out: "0 variables stand elsewhere" and a wrong size means the table.

- An object that stands behind all others of its group although it is used once is a member of the one before it (0x142D0DDD0: the callback at the end of a load description).
- `lea rcx, [rcx+N]` or `add rcx, N` for the first call where ours goes through rax: another argument was worked out before it and waits in a slot; an address with offset 0 (`&p->n00`) does that, plain `p` doesn't (0x142B783D0).
- `mov eax,1; imul rax,rax,3; lea rcx,[g]; add rcx,rax` is `&g[3]` with `g` declared as an array of its real element type; `(char*)g + 3` is shorter.
- Arguments worked out from the left: braces. `Lambda{ a, &b, c }`, `UiMessage tMessage{ Str(..), Str(..) }` (0x1452559F0, 0x140579000).

**The last ones** (2d-9zy1, 2026-12-26)

- `add rcx, rax; mov [slot], rcx` for the address of an element, with no `mov rax, rcx` between: `p[n++]` as an *argument* of a free function (`Transition(pBarriers[n++], ..)`), not an object a member is called on, and not a
  local (0x14339A0A0 and its two copies). Only 26 functions of the program have these bytes: searching the program for the few bytes that won't come and reading the solved functions that have them was faster than guessing.
- Storm's archive code, tact and aio are often C++14. The signs: `mov rcx, [slot]; mov r9, rcx` for arguments, `add rcx, N` in place. Taking `std:c++17` out settled 129 lines of 0x1434CFB80 at once.
- `nop` after calls: C++ exception handling, `// iblis: eh:sc`, and the locals are classes with real constructors and destructors; a "Free" call at the end is the destructor.
- `x = f();` copies a returned struct twice, `T x = f();` once. A const reference given back by a function is copied once either way (0x142B05B50).
- A function given `*p` where the code has `mov rax, [p]; mov rcx, rax`: it is given a member at offset 0 (`p->skeleton`).
- An assert's lambda of 61 bytes instead of 48: the message has a value, taken by reference.
- lookup3.c (Bob Jenkins, public domain) is equal as published, as `// iblis: lang:c` (0x14364F680, 0x143650800).
- The copy and the move constructor of one class can't be marked apart yet; where a unit needs both, give the result its own class name and say so (0x142B05B50).
- `places.py` and equal ratios: when only equal ones are shuffled, one size is wrong somewhere else. In 0x1430D1210 a guarded struct of 20 bytes was 24, and one of 24 was 16.

## The very last ones (2d-8osc, 2026-12-26, late morning)

- **Everything in one call, C++17**: `n * f()` with `cvtsi2sd xmm1, [n]` after the call, arguments put away in slots of their own, the object's address first, and a struct copied three times: a member call with every argument
  written in place, `p->Create(q, Size{ (int)(n * Pow(0.5f, i + 1)), ... }, ..., c_str(&t), 2, Format(k), Data{}, true, false)`. Structs in braces, flags declared `bool` (0x1430EFFC0). As separate statements no form of
  the product gives it.
- `lea rax, [t]; mov [slot], rax; mov rcx, [slot]` before a constructor among the arguments: a class with a copy constructor passed by value, made in the call (0x1430EFFC0).
- **A second copy of a returned struct before a by-value call** (result -> local -> argument) appears in C++17 only when a later argument is a call too: `Add(p, Message("a", 1), GetSetting(), &t)` has it,
  `Add(p, Message("a", 1), 0, &t)` doesn't (0x143F092C0, 37 calls). So nest the other argument's call as well.
- **`mov [slot], rcx` straight after `add rcx, rax`**, the count going up only after the call: `f(&a[n++], ...)` in C++14. A local pointer goes through rax first (0x14339A0A0 and its two copies).
- **A jump table with one entry for several `case` labels** (they normally get one each) belongs to a function that has a local object with a real destructor, anywhere in it. Make the class own the destructor call that stands
  written out (0x140579000).
- **Two list elements made by two constructors**: a second constructor can be written as a function that hands the object back (`Define Make(int, unsigned char)`), the call is the same (0x143036D60).
- A class with its real constructor and no array stands with the plain locals. `Sampler tSampler;` with `Sampler();   // 0x...` and its true members (20 bytes) settled the last 100 slots of 0x143041B70.
- A list of three numbers that stands among the plain locals: its element type has a constructor of its own (0x140BB52B0). Buffers after them: a struct with a pointer and an array (0x1419D6EA0).
- Lists of shader defines: `std::initializer_list<Define> t = { Define(12, 0), Define(17, n) };` with the real `<initializer_list>`; its constructor is the two-pointer function the brief shows (0x143041B70, 0x143036D60).

### 2026-12-26, 2d-cx7a

- **A text of one letter in a draft is most likely a wide text** (`"k"` for `L"kernel32.dll"`); the judge passes both, so check it by hand.
- **`or [flags], 1`, later `and [flags], ~1` and a destructor**: temporaries with destructors on one side of a `?:`. Write the whole choice as one expression and keep its result inside it, `q = *(p = c ? a : f(Pair(T(x), 0)))` (0x142DA2610).
- casc's hash is Bob Jenkins's lookup3.c as published, in C (0x14364F680, 0x143650800).
- **Storm's Archive is C++14, the rest of Storm C++17** (Killshot's hint, tested): every matched function compiled once more under the other standard. Source/Storm/Archive: 206 match only as C++14, none only as C++17,
  443 as both. Source/Storm/Os and Source/Storm/Storm: 31 match only as C++17. Their 24 that match only as C++14 so far are written in a way that hides it; look for the C++17 form there.

### 2026-12-31, claude

- **`blz::optional`** (`blz/optional.h`): the value's room is `aligned_storage<sizeof(T), alignof(T)>`, then `m_init`. With a plain char array in its place a local can stand 8 bytes off (0x140CE5730).
- **Assigning to an optional makes a temporary and swaps**; a value that is built in place is `x.emplace(...)`, which starts with `reset`. `mov [x+N], 1` first and then the value is the constructor from a value.
- **Which line the assert has says how the value was read**: `->` 221 const, 228; `*` 236 const, 243, 250 for a temporary; `value()` 277 const, 284, 291 for a temporary. A const line for a local means that the local is const.
- `has_value()` and `if (x)` are two functions of the program; the asserts' texts say which one it was.
- Passing an optional on without a call of `move` before its constructor is a copy, `f(tMessage)`, even where the original goes away afterwards.
- `f = nullptr` on a `blz::function` that is given a pointer to a function: the assignment asks whether the pointer is null first (0x140379EA0); a lambda goes through a temporary and `swap` (0x14037A220).

## From a C++14 source to a C++17 file

C++17 fixes the order: the called function first, then the arguments; in an assignment the right side first. What was several statements in a C++14 source is often one expression in Blizzard's.

- **10 bytes too long before a call through a pointer** (`mov rax,[x]; mov [y],rax`): don't keep the function pointer in a local. `(*f(x))(a, g(b))`, or a real virtual call on an interface, `((Interface_X*)p)->vf8(...)` (0x14038D9C0, 0x14088DE60).
- **An argument is copied to a slot nobody reads** when a later argument has a call: the variable's address is taken somewhere in the function. Write `(unsigned short)n` for `*(unsigned short*)&n`, and a union for a struct that is also read as 8 bytes
  (0x14049D3B0, 0x1404043D0). If nothing takes its address, the call or the `?:` belongs into an `if`/`else` before it (0x1404FB500), or the variable itself into the call: `f(ver, !g(), p->n00)` (0x14060FBD0).
- **`lea rax,[t]; mov [p],rax; ... call; mov [q],rax; mov rdx,[q]`** is an object made for the argument: a class with a constructor, passed by value (0x14038D9C0, 0x143FCCB90).
- **`p()[n]` loads p first, `p() + n` loads n first** (0x140479CF0, 0x14054CB00).
- **An extra `rep movsb` per argument or assignment**: the two types differ. Give both sides the same type; a derived temporary passed as its base is `static_cast<const Base&>(Derived(...))` (0x143F7E7A0, 0x143F79310).
- **`mov rcx, rax` right after a call, where a member call would keep `this` in a slot**: the operator is a function outside the class, `bool operator!=(const T&, const T&)` (0x1404D1950).
- **`mov [rcx], al` right after a call, ours keeps al in a slot**: the right side has a cast. Let the callee return the type that is stored (0x14067E6F0).

