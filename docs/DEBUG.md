# The Debug build of 91923

Blizzard released Diablo II: Resurrected 91923 (patch 3.1.1) in several builds of the same source on the same day, and replaced it soon after.

| Build | What it is | Used for |
|---|---|---|
| **Debug** | `/Od`, nothing inlined, every assert, no protection | this project |
| ReleaseAssert | `/O2`, no link-time code generation, asserts kept | the second check (`tools/optcheck.py`) |
| Profile | optimized as Release is, with profiler records | names |
| Release | `/O2`, link-time and profile-guided optimization | [Iblis-2R](https://github.com/CaptainLegbreak/Iblis-2R) |
| ReleaseAntiCheat | Release, protected | not used |

The program: `d2r91923-debug.exe`, 170,663,424 bytes, sha256 `1785a2d372fbfbb04aa158d50984ddf03140bcd8e7adfa1e92f3b9c76cabd50a`.

## What the survey found (`tools/survey.py`)

- 508,788 functions, 70 MB of code. 98,068 different pieces of code once addresses are masked, 41 MB. One of each is a target; the others are listed in `build/copies.json`.
- The linker's jump table: 398,731 five-byte jumps at the start of `.text`, one per function. Calls and pointers go through it. The tools always give the function's own address.
- Source files: asserts and `__FILE__` name 2,120 files, and an object's functions stay together, so a function between two of one file is that file's.
  Two more steps since 2026-12-27: 51,197 of the 73,602 verified functions have a file (33,707 before).
  - **A direct call stays in its file.** Static functions have no entry in the jump table, so callers reach them directly. Of 5,483 direct calls between functions whose own code names their file, 5,480 stay in one file, and
    in the other three (PopcornFX) one end only loads the same path inside a longer message. Everything from the caller to the callee is that file's.
  - **Templates stand behind the file's own functions.** A file is carried on over repeated code that only it refers to, never past what the next file uses. Tried on Warcraft III's Debug build, whose symbols name every function's
    object: 34,579 of 34,603 right. Repeated code alone isn't enough (75 % right), nor is being called by the file behind (38 %).
  - The file is the `.cpp` whose object **holds** the function. A template or inline function is written in a header, which the program doesn't tell.
  - Against 1.14d's files (`build/codex_pairs.json`): 278 of 313 newly placed functions agree. 17 of the other 35 are 1.14d's `GFXUTIL_...Motion...` functions, which call `Particle.cpp`'s own assert helpers directly in D2R.
  - What has no file yet stands between two files with nothing that ties it to either: often a file without a single assert, which the program never names.
- Third-party code, 24,000 targets, is left out: PopcornFX, Granny, FMOD, protobuf, Botan, NVIDIA NGX and the Microsoft runtime. Blizzard's own packages (bc, blz, tact, casc,
  prism, bgs-sdk, Domino) are targets.
- 976 functions have Blizzard's name, most with the full prototype, from the profiler's records (`names.csv`, evidence `blizzard-profiler`; the note has the prototype).
  `refs/profiler/zones.csv` has all 1,831 zones of 1,389 functions with the exact file and line, templates and lambdas included (`tools/zones.py`).

## What came over from the other projects (2026-12-24)

All 46,903 solved sources of Iblis-2R (Release) and Iblis-Resurrected (ReleaseAssert) were compiled with Debug's switches and looked up in the program by their code.

- 12,210 give code the Debug program has. They come to 3,148 different pieces: 1,900 passed the full comparison and are verified; in the others something the function uses still
  differs, and they are in the queue as first picks.
- 4,681 more have a known counterpart here with another form. Their sources, with the addresses moved, are in `refs/release/`.
- Names carried over only where the code was the same. A pairing by calls alone is a hint in the `note` column.

## Iblis-Codex (2026-12-25)

`build/codex_pairs.json` pairs 3,536 functions with their 1.14d version in [Iblis-Codex](https://github.com/CaptainLegbreak/Iblis-Codex); the brief shows that source and
`tools/codex_convert.py` converts it. Neither build moves functions inside a source file, so each file was lined up with its 1.14d version in order, the way one compares two
texts: by size, constants, strings, the distances between assert lines, and which paired functions a function calls or is called by.

- **high** (3,072): several runs with different weights agree, or the order of calls inside a sure pair gives it and the file is the same. Of 263 the older projects had
  paired in the same file, 256 are the same; in a test with 500 known pairs hidden, the call order gave 47 of 47 back right.
- **medium** (464): about 85 in 100 are right. A hint.
- Names from high pairs are in `names.csv` with the evidence `codex, file order` or `codex, call order`. They are D2MOO's or Codex's names, so a real one from an assert, zone or message wins.
- `tools/codex_pairs.py` is the older method, made for Release: don't run it over this table.

## Limits

- A Debug match says nothing about the order or register choice of the optimized builds. In a trial of 15 functions, 13 sources that matched Debug also matched ReleaseAssert byte for byte.
- Later patches have no Debug build. Their changes have to be read from optimized code.
