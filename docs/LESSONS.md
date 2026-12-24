# Lessons: what the Debug compiler does with what you write

Add to this file when something new explains more than one function. One lesson, one example, no history.

## Reading the frame

- `/Od` gives every variable its own slot and keeps it there. A slot the original has and we don't is a missing local; the other way round, an extra one.
- Slots go by how often a variable is used, not by the order of declaration, so one missing local shifts others. Count them before moving anything.
- A frame 0x10 smaller than the original usually means one or two missing locals, sometimes one that is stored and never read again. `const int n = 8;` is still stored.
- `mov rax, [param]; mov [slot], rax` at the start: `Unit* ptUnit = hUnit;`. Blizzard does this right after checking a handle.

## Conditions

- `return a ? b : c;` stores its result in a slot; `if (a) return b; return c;` doesn't.
- `bool b = x >= y ? true : false;` stores a byte 1 or 0 twice over; `bool b = x >= y;` goes through a 4-byte slot.
- `cmp byte ptr [x], 0` on a value: an `enum class : unsigned char` compared with one of its members. A `bool` or a plain `unsigned char` is loaded with `movzx` and tested.
- `xor eax, eax; test eax, eax; je`: a condition that is constant in the source (`false ? ... : ...`, a check that is compiled out, a log level).
- A jump straight to another jump is an `else` after a `return`, or the end of a `switch` case.

## Calls and types

- `movzx eax, al` after a call: the function returns `bool` or an `unsigned char`. No `movzx` before `test eax, eax`: it returns `int`.
- A file name and a line number passed to an ordinary function: a macro over `UnitGetClassIdEx(h, __FILE__, __LINE__)`. Put the `#line` in front.
- A virtual call that stores the function's address in the frame first is C++17 (`// iblis: std:c++17`); one that ends in `call [rax + n]` is C++14.
- An object built in the frame and passed by its address, though the callee takes it by value: the class has a copy constructor.
- `new T()` clears the whole object first (`rep stosb`) and then runs the constructor; `new T` doesn't clear.
- Two calls where you expect one (`operator new`, then a constructor through a slot): placement `new` in a small helper template of its own.

## Helpers

- **Take a helper's real body from the program.** Blizzard's accessors check for null and return something particular: `UnitGetType` returns 6 for no
  unit, `UnitGetMode` 0. An invented `return hUnit->eType;` matches nothing, and in the optimized build it moves code in every caller.
- The two `hItem` checks in `sGetInvData` are only in Debug, next to a log call. A body with a debug-only part is written with it here.

- **One name for several functions.** The Release linker merged functions with the same code, so a carried-over source calls one `DestroyHeld` for every member.
  Debug keeps one per type. `match.py` says `DestroyHeld is marked 0x1403B6270 but the original uses 0x1403B62A0`: give each member its own type, with its own
  destructor at the address the brief lists for that call (0x1403B6300, 0x1403AAF30).

## Asserts

- A carried-over source that doesn't compile on an assert's name (`'m_pointer': undeclared identifier`): rename the member or parameter to what the assert says.

- `D2_ASSERT(expr)` compares file, line and text. A wrong text is a wrong expression: copy it from the brief.
- The text is before macro expansion of its argument: `DEBUG_MAGIC_TAG` stays a name, so define the macro, not the number.
- `BC_VERIFY: hTile` in the brief is another macro, not an assert's text: its record has the title "Verification Failed" and the last byte 2 where an assert has 1
  (0x143EAE510 has the macro to copy). Several hundred functions use it.
- An assert with a message calls the second reporter (`D2_ReportAssertMessage`); the brief prints the message.

## Libraries and the runtime

- A string passed as an argument without pooling is `$SG...` in our object; only its text is compared.
- The program is linked with the debug runtime (`/MTd`): `std` containers check their iterators and call `_CrtDbgReport`. Include the real header and that code comes out by itself.
- Google's protobuf keeps its `GOOGLE_DCHECK`s here. The headers in `Source/Include/google` still have parts written for the Release build; when one of
  their helpers differs, declare it with the address the comparison names.
- **A generated accessor (`mutable_x`)** needs only itself: `set_has_x();`, the `new`, the return. Take the Release bodies of the member's constructor and destructor out and put
  the constructor's address on its declaration in `Source/Proto` (0x144BB8250).
- **Which message an accessor belongs to**: several messages have the same accessor code, and Debug keeps one each. The message's parser calls its own, so look at who calls the
  function: the address on `MergePartialFromCodedStream` names the message. The carried-over names are sometimes a sibling's (0x143C11B80 is BossKilled's, not AttackerState's).
- **EnTT's component types have names in the program**: the checked `std::vector` carries its full type as wide text, `std::vector<struct ModelDefinitionComponent,struct
  EnttAllocator<...> >::operator []`. Its `imul` is the component's size. Look into the functions a view or a registry function calls (0x14174C0C0).
