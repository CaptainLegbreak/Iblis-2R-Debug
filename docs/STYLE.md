# Writing it the way Blizzard did

In Debug the original's form is visible, so the rule is simple: write what is there.

## Names

- **An assert's text is Blizzard's source.** The names in it are real: use them for parameters, locals, members, enums and macros.
- Otherwise the name `names.csv` gives. Its `source` column says how good it is: `blizzard` (records and symbols), `library`, `d2moo` (community), `inferred` (ours),
  `placeholder` (`sub_<VA>`).
- Blizzard's habits in this code: functions are `UnitGetType`, `StatListSetStat`, `InventoryPlaceItem` (subject first); file-local ones start with `s` (`sInventoryGetGrid`); handles
  are `hUnit`, `hItem`, `hInventory`; pointers `ptUnit`, `ptGame`, `ptSkill` or `pInventory`; globals `gt...`, `sgpt...`; booleans `b...`; counts and ids `n...`, `dw...`; enums `e...` with
  values like `UNIT_PLAYER`. A name you make up follows them and is `inferred`.
- Types: [docs/TYPES.md](TYPES.md) lists every struct, enum and class name the program itself gives (`UNIT`, `ROOM`, `TVIEWDATA`, `SKILL_TYPE`, ...).
- Classic names (`UNITS_GetRoom`, `STATLIST_...`) are the community's. Replace one when an assert or a record shows the real one.

## Shape

- One statement for one thing the code does. A value kept in the frame is a named local, a repeated check is an assert and an `if`.
- Call helpers; don't write their bodies into the caller. A helper you define is compared, so it is as real as the function.
- `UnitHandle` and `Unit*` are different in Blizzard's source: a function takes a handle, checks it, and copies it to a pointer.
- One definition per struct, with the members and offsets of `Source/Include/D2R/Structs.h`. Name the gaps `_unk0x<offset>`.
- Structs with a header of their own come from it, never copied: `#include "D2R/Drlg.h"` (`DRLG`, `DRLG_LEVEL`, `DRLG_ROOM`, `ROOM`), `"D2R/ItemData.h"`, `"D2R/Seed.h"` (`D2SeedStrc`). ReleaseAssert lays them out
  differently, because Debug's seed counts its rolls in 4 extra bytes; the headers know both. A wrong or missing member is fixed in the header.
- `if (!x) { sub_00000001409A7A00(); ...assert...; sub_00000001409AC000(); exit(-1); }` is the older assert: `#include "D2HaltAssert.h"` and write `D2_HALT_ASSERT(x);` below its `#line`. ReleaseAssert has none of them.
- No unused declarations, no casts the code doesn't need, nothing that is there only to move bytes. If a match needs something odd, the source isn't found yet: say so in a comment.

## Files

`D:\...\Source\D2Common\src\Inventory\Inventory.cpp` is `Source/D2Common/Inventory/Inventory.cpp`; a package's `package_cache/tact/3.5.20/src/x.cpp` is `Source/Packages/tact/src/x.cpp`.

## Real source files

`Source/D2Common/<Folder>/*.cpp` (all 76) and `Source/D2Game/<Folder>/*.cpp` (all 117) stand for Blizzard's own files: every function of the file in
one unit, in the program's order, sharing `Source/Include/<Module>/<Folder>Private.h`. The third line of the heading tells them from the generated stubs; `survey.py` and `source_tree.py` don't write over them.

- `python tools/file_check.py <file>` compares every function in it with Debug. It has to say all are equal before you push.
- `python tools/optcheck.py --file <file>` counts the ones that also give ReleaseAssert's code.
- `queue/matched` is still what counts on the board. Change a function there and in its file.
- A function called directly in Debug (without the table of jumps) is `static` in its file.
- `X_in12345` is a struct that function 0x..12345 describes differently from the others. Each one is a disagreement to settle: one real struct replaces them.
- `D2Error1_GRIDTOBODY` is a type that belongs to one function (a handler's error logging, a quest's own data). It carries the function's name on purpose; don't merge those.

## Shared inline functions

`D2Common/CmnAccess.h` (unit and data-table accessors), `D2Common/CmnRand.h` (random numbers) and `Fog/NarrowCast.h` hold functions Blizzard has in headers of
those names; `D2Common/Inlines.h` holds the small ones whose header isn't known (abs, min, max, clamp, 2D vectors, container ends). Include them instead of declaring `UnitGetGameX`, `SKILLS_GetSkillsTxtRecord` and the like, and compile the unit as C++17.
`python tools/file_check.py --headers` compares every one with Debug. A unit that includes `CmnAccess.h` takes `UNIT` and `D2DataTablesStrc` from it,
so it can't include `D2R/Structs.h` or define them itself.

D2Game shares `D2R/Game.h` (D2GameStrc, D2ClientStrc, D2MonsterModeEvent), `D2R/Quest.h` (D2QuestDataStrc, D2QuestArgStrc) and `D2Game/Damage.h` (D2DamageStrc: one flat struct, its constructor, copy, move and destructor left to the compiler;
never write tHead/tTail parts). `D2R/Records.h` has one complete definition of each record many files read: the skill, item, missile, monster, object, level and state rows, D2MissileStrc,
D2ItemPlaceStrc, D2PlayerDataStrc, D2AiControlStrc and others. Include it; don't write a partial one. D2Client uses it too.
`D2UI/UISystem.h` has the `UISystem` functions (Broadcast, GetPanel, GetPropertyStore and so on) and D2UINameStrc, the name a widget or message is looked up by.
`D2UI/Widgets.h` has Blizzard's 226 widget classes with their bases, sizes and registered members (`refs/widgets` has the tables). A function that works on a widget takes that class, `InventoryGridWidget* pThis`.
`blz/string_view.h` has `blz::string_view`, which the string functions take; write `StrGetStringByKey(blz::string_view("newline"))`, the conversion spelled out.
`D2R/GlobalInitParams.h` has everything the game was started with: `GetGlobalInitParams().gameVersion`.
`bc/assert.h` is the one assert header of the real files: `BC_ASSERT(expr)`, `BC_VERIFY(expr)` and their forms with a text, a message or values, on Blizzard's `bcErrorRecord`. No file defines an assert macro of its own.
`D2Assert.h` (`D2_ASSERT`) stays for the single-function sources in queue/. `GameVersion` is Invalid 0, Classic 1, Expansion 2, Garden 3: Blizzard's own asserts name them.

A lookup in the data tables is written as one: `&pTables->levelDataTbl[nLevel]`, `pTables->skillDataTbl.size()`. `D2R/DataTables.h` has every table, its row type, and the
addresses Debug has for each table's `operator[]`, `size()` and `data()`. Never declare those as `sub_...` functions: ReleaseAssert folds them in and can't match then.
