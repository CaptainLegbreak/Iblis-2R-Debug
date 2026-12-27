# AGENTS.md: how to work functions in this repo

You are writing the C++ of Diablo II: Resurrected's **Debug build 91923**, one function at a time, so that the game's own compiler
(MSVC 2019 16.9, x64, `/Od`) makes exactly the bytes the program has. Almost right counts as zero. `tools/match.py` is the judge,
and the verifier compiles every submission again before it counts.

Nothing is optimized here, so there are no register puzzles. When a function doesn't match, the source is different from Blizzard's in
a way you can name: a missing local, another type, a helper written into the caller, a missing check. Find that; don't shuffle code.

## Before you start

- `python tools/setup.py` must have succeeded, self-test included (CONTRIBUTING.md; in a cloud sandbox contrib/CLOUD_LANE.md).
- Read `docs/LESSONS.md` (what the compiler does with what you write) and `docs/STYLE.md`. Both are short.
- `docs/notes/<your name>.md`, when there is one, holds the owner's notes for you and wins over this file.
- Never run `cl.exe` yourself: the tools do, with the switches in `build/config.json`.

## The loop

`python tools/grind.py --chat <id>` prints what you hold and one line, `NEXT: <command>`. Do it, then run grind again. By hand:

1. `python tools/claim.py` prints this chat's id (like `2d-3f2a`) and claims functions (`--count 25` is a good batch by hand; a chat may hold 300, which is for contrib/translate). Pass `--chat <id>` to every later tool, or
   set `IBLIS_CHAT`. `--area D2Game/Skills` or `--file Inventory.cpp` keeps you in one place, which is worth it: functions of one
   file share structs, helpers and habits. `claim.py --areas` lists the areas.
2. `python tools/brief.py <VA>` writes `work/<VA>/BRIEF.md` and `work/<VA>/candidate.cpp`. The brief has the code with every call, string and
   assert named, the asserts ready to paste, and what is known about the function elsewhere. `candidate.cpp` is the best start there
   is: an earlier attempt, else the function as solved in another build, else an outline.
   `python tools/brief.py <VA> --show` prints any other function, for instance a helper you need to understand.
3. Write the candidate. `python tools/match.py <VA> --scratch` compiles and compares; `python tools/diff.py <VA>` shows our code beside
   the original's. Fix the first difference first. Compiles are unlimited.
4. EQUAL: `python tools/match.py <VA>`, then `python tools/submit.py <VA>`. `INCONSISTENT` means the bytes match but a name or type disagrees
   with a verified source: fix what it lists.
5. Stuck: write what you learned in `work/<VA>/NOTES.md` and `python tools/release.py <VA> "<what differs, where, what you tried>"`. The next
   agent starts from your closest source and your reason, so be exact.
6. Hold nothing back at the end: submit or release everything before the session ends. A claim goes stale after 8 hours.

**Let the translator go first.** `python contrib/translate --grind --chat <id>` writes the C++ of open functions straight from their code, claims only the ones that come out equal, and submits
them: about half of what is open, 200 every few minutes. Any number of chats can run it. `python contrib/translate <VA>` gives a start for one function. Work by hand on what it leaves, with real names.

Hand in whole batches (`submit.py <VA> <VA> ...`, `release.py --batch <file>`): every command is one commit and one push.

## What the queue hands out first

1. Functions whose own code is equal already, carried over from Iblis-2R, where something they use still isn't: an address, a
   helper's body, an assert's line. Usually minutes each.
2. Functions with a source from the Release or ReleaseAssert build (`refs/release/`). Right about what the function does; the form
   has to become Debug's.
3. Functions with an Iblis-Codex body, then everything else: callees before callers, the most-called first.

## From a Release source to a Debug source

- **Helpers.** Release folded small functions into their callers, so its source writes them out. Debug calls them. Where the brief shows a
  call, declare that function with its address and call it. Give a helper a body only if you write it exactly: it is compared too.
- **Asserts.** Paste the brief's `#line` and `D2_ASSERT` lines. An assert is usually followed by `if (!x) return ...;` for the same condition: keep both.
- **Names.** The asserts give the real parameter, local and member names (`hUnit`, `ptUnit`, `ptGame->gameVersion`). Use them.
- **Locals.** Every value the code stores in its frame is a variable. A parameter copied to a frame slot at the start is a local
  (`Unit* ptUnit = hUnit;`).
- Drop everything that was there only to steer the optimizer.

## Writing a candidate

- One self-contained unit. `// 0x<16 digits>` on its own line directly above the function's definition; every callee and global you declare
  has a trailing marker with its address: `int UnitGetType(UnitHandle hUnit);   // 0x00000001409F3CD0`. Imports, string literals, the
  Microsoft runtime and what the compiler makes for your unit need none.
- Addresses are the functions themselves. The program calls through a table of jumps; the tools follow it, and so does the brief.
- A helper you define in the unit is compared with the original too. If you don't need its body, declare it.
- `// iblis: std:c++17` on a line of its own compiles the unit as C++17. Most game code needs it; some Blizzard packages (tact, aio) are C++14. The sign:
  whether a virtual call loads the function before or after its arguments.
- `// iblis: eh:sc` when the brief says the function has C++ exception handling. `// iblis: lang:c` for C libraries.
- `Source/Include/D2R/Structs.h` lists the members verified functions prove. Copy what you need, with its names and offsets.
  The dungeon's structs, `ROOM`, `ItemData` and `D2SeedStrc` have headers to include instead (`docs/STYLE.md`).
- Forbidden: inline assembly, `#pragma optimize`, `code_seg` or `section`, naked functions, code as byte arrays, and any change of switches.

## Several chats at once

A chat works only on what it holds and never touches another chat's `work/<VA>/`. If a tool says the git lock is held, wait and try again.

## Don't

- Don't edit `queue/` by hand, or the generated files: `build/*.json` (except `config.json`, the owner's), `names.csv`, `docs/grid.svg`, `docs/index.html`.
- Don't put the program, its bytes, disassembly or briefs into the repo or a commit message. `work/` is ignored for that reason.
- Don't run the game.
