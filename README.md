# Iblis 2R Debug

A byte-matching decompilation of the **Debug build of Diablo II: Resurrected 91923** (patch 3.1.1): C++ that the game's own compiler
turns back into exactly the program Blizzard built, one function at a time.

Its sister project, [Iblis-2R](https://github.com/CaptainLegbreak/Iblis-2R), does the same for the Release build. Debug is the better
place to find the original source. Nothing in it is optimized, so every helper is still a function, every local variable still has its
place, and more than 21,000 asserts still say which file and line they are on and what they check, in Blizzard's own names. A function that matches
here is very close to what Blizzard wrote. The same source, compiled with optimization, should also give the faster builds
(`tools/optcheck.py` checks that against the ReleaseAssert program).

![Every target, one cell each](docs/grid.svg)

<!-- key:start -->
| Colour | State | Meaning | Functions | Share of code |
|---|---|---|---:|---:|
| ![#39d353](docs/key/39d353.svg) | Reconstructed | Verified: source that compiles to the original bytes | 73,377 | 67.0 % |
| ![#e3b341](docs/key/e3b341.svg) | Submitted | Matched by a contributor, awaiting verification | 0 | 0.0 % |
| ![#f0883e](docs/key/f0883e.svg) | Being attempted | Claimed by an agent right now | 0 | 0.0 % |
| ![#d2a8ff](docs/key/d2a8ff.svg) | Attempted | Tried and released; open again, starting from the closest source so far | 0 | 0.0 % |
| ![#39c5cf](docs/key/39c5cf.svg) | Named, no file | Function named, source file not identified yet | 0 | 0.0 % |
| ![#a371f7](docs/key/a371f7.svg) | Located | Source file known, placeholder name | 0 | 0.0 % |
| ![#f85149](docs/key/f85149.svg) | Unknown | No source file or name yet | 0 | 0.0 % |
| ![#6e7681](docs/key/6e7681.svg) | Library | Not a target: the Microsoft C/C++ runtime and third-party code (PopcornFX, Granny, FMOD, protobuf, Botan, NVIDIA NGX) | 24,691 | 33.0 % |
<!-- key:end -->

The interactive version is `docs/index.html`: search by address, name or file.

## How it counts

The program holds about 508,000 functions, but only about 98,000 different pieces of code. The rest are copies: one template made
for many types, one accessor per class. Each different piece counts once (`build/copies.json` lists the copies), so the percentages
above are about work, not repetition. Third-party libraries and the Microsoft runtime are recognized and left out.

## What is here

| | |
|---|---|
| `queue/matched/` | verified sources, one folder per function |
| `queue/attempted/` | the closest source so far for functions that are still open |
| `refs/release/` | the same function as it was solved in the Release or ReleaseAssert build: a starting point |
| `names.csv` | every target with its name, source file and where the name comes from |
| `Source/` | Blizzard's file tree, with the functions known to be in each file; shared headers in `Source/Include` |
| `tools/` | the matching tools |
| `docs/` | [how the work is done](AGENTS.md), [lessons](docs/LESSONS.md), [style](docs/STYLE.md), [about this build](docs/DEBUG.md) |

## Building a program from it

`contrib/link.py` puts the functions of this repository, or your changed versions of them, into a copy of your own Debug program. A changed function
may be longer than the original and may call new ones. [docs/LINKING.md](docs/LINKING.md) says how.

## Taking part

Read [CONTRIBUTING.md](CONTRIBUTING.md) to set up, then [AGENTS.md](AGENTS.md). For a chat in a cloud sandbox:
[contrib/CLOUD_LANE.md](contrib/CLOUD_LANE.md).

**The game is not here.** No program, no game data, no disassembly: you need your own copy of the Debug program.
Diablo is a trademark of Blizzard Entertainment, which has nothing to do with this project.

Credits: [Iblis-Codex](https://github.com/CaptainLegbreak/Iblis-Codex) and
[D2MOO](https://github.com/ThePhrozenKeep/D2MOO) (MIT) for the classic game's code; Killshot for function names, the reconstruction of the asserts (`bc/assert.h`), and the realm's message
definitions, function names and the profiler records (`refs/`); every contributor is named in the `result.json` of
what they matched, including the work carried over from Iblis-2R.
