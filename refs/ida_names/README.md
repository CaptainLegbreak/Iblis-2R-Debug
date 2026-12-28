# Killshot's function names

`names.csv` here has the named functions of two IDA databases of this program, made and contributed by Killshot on 2026-12-24 (1,867 functions; "copy" means that another function with the
same code is the target). Where the two differ the newer one was taken, except 0x140CCBEC0, which is `USEITEM` by the command table.

- **checked** says what in the program proves a name. The 99 `Handle_CCMD_` handlers stand in the program's own table (0x145D32458, 102 entries from command 1) in the order
  of the commands, and the program spells every command's name. The prefix `Handle_` is not Blizzard's.
- The rest are good descriptions, not always Blizzard's words. Of 196 functions whose real name asserts or profiler zones had already proved, 192 have the
  same name here; of 42 others we had named, about 37 mean the same.
- In the repository's own `names.csv` they have the source `community`. An assert, zone or message that gives another name wins over them.
- Left out: automatic names (`BC_ASSERT_123`), runtime functions, and Warden.

## A third export, 2026-12-28

61 more names, of functions that still had placeholders: the crash reporter (`crashy`), Tracy's C interface, and `bc`. Each was read against its function first. Left out of 112: constructors, templates and
compiler-made functions, which the tools can't name; NVIDIA NGX and the C runtime, which are libraries; four names another function already has; `Report::printf` at 0x14196A560, which only calls it; two second overloads (`CopySignature`, `bcGenericError`); and `tracy::SetThreadName` and `GetThreadName`, whose sources would need more than a new name.
