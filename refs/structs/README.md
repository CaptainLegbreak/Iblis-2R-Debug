# Struct layouts of the game's central types

Sent by the owner on 2026-12-24: work by people who reversed this program by hand. Use them for **names, types and offsets**; the program
decides when they disagree.

| file | what it is |
|---|---|
| `members.csv` | start here: every named member of the two files for this build, one per line, with what confirms it |
| `D2Unit.h` | unit, item, monster, object, missile, player and inventory data, for this Debug build. The comments give accessors' addresses |
| `d2game_debug.h` | the game object (0x1AAF8 bytes) and what hangs off it, from IDA, for this Debug build |
| `D2Game.h`, `D2GameClient.h` | the same for **retail** builds 92199 to 95039: other offsets, but the best comments (event list, item GUIDs, Terror Zones). Addresses in the comments are this build's |

## What was checked (2026-12-24)

- 177 claims "member X is read or written by function Y" were tested against Y's code: 152 hold as written. The other 25 name a jump stub, or
  a function that reaches the member through another one; no claim was shown wrong. `members.csv` marks the 100 members this confirms.
- `D2Game`'s frame counter, version, difficulty, type, ladder flag and unit lists agree with members our verified functions proved.
- **`D2Unit.h` doesn't compile to its own sizes.** `D2UnitStrc` lacks four bytes of padding after `field130` (0x134), and
  `D2MonsterDataStrc`'s `pMonInteract` (0x48) and `pMonInteract2` (0x4C) are four bytes each, not pointers: their accessors return the
  member's address. The offsets in the comments are right; `members.csv` follows them.
- The stat list structs in `D2Unit.h` still have 1.14d's 32-bit offsets. Don't use those.
- Members without anything in `confirmed_by` fit the layout and nothing more.

Blizzard's own name for the unit is `UNIT` (docs/TYPES.md); member names here are the community's.

## In the sources, 2026-12-27

About 1,950 placeholder types (`Object_<address>`) in 2,489 sources are game structs now. A type was taken when the calls, casts and pointer members it goes through agree on one struct, and no member our code proves
crosses one of that struct's known members. Hiding known types and asking again gave the right one in 4,346 of 4,377 answers. Only code that stands among D2Common's, D2Game's and D2Client's was changed: elsewhere equal
code gives false hits. Member names come from `build/member_names.csv`, then the tree, then the members confirmed in `members.csv`. Left out: per-quest data (`D2QuestStateStrc`), whose layout differs from quest to quest.

Corrected 2026-12-27: that pass gave rooms the level's name. The dungeon's structs are in `Source/Include/D2R/Drlg.h` now, told apart by the parameter names in Blizzard's asserts (`ptRoom`, `ptDrlgLevel`, `ptDrlg`) and by how the pointers pass
between functions.
