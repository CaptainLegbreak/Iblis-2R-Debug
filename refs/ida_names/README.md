# Function names from two IDA databases

`names.csv` here has the named functions of two IDA databases of this program, which the owner sent on 2026-12-24 (1,867 functions; "copy" means that another function with the
same code is the target). Where the two differ the newer one was taken, except 0x140CCBEC0, which is `USEITEM` by the command table.

- **checked** says what in the program proves a name. The 99 `Handle_CCMD_` handlers stand in the program's own table (0x145D32458, 102 entries from command 1) in the order
  of the commands, and the program spells every command's name. The prefix `Handle_` is not Blizzard's.
- The rest are good descriptions, not always Blizzard's words. Of 196 functions whose real name asserts or profiler zones had already proved, 192 have the
  same name here; of 42 others we had named, about 37 mean the same.
- In the repository's own `names.csv` they have the source `community`. An assert, zone or message that gives another name wins over them.
- Left out: automatic names (`BC_ASSERT_123`), runtime functions, and Warden.
