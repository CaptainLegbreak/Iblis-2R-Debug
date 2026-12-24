# Starting a chat in a cloud sandbox

From nothing to the first claim: about five minutes, most of it downloads. Everything runs in the sandbox (`cl.exe` under Wine); nothing runs
on the owner's PC. A sandbox is lost when its session ends, so a new session starts here again.

## 1. The program

`d2r91923-debug.exe`, Blizzard's Debug build of D2R 91923, unchanged (170,663,424 bytes, sha256
`1785a2d372fbfbb04aa158d50984ddf03140bcd8e7adfa1e92f3b9c76cabd50a`). The Release program `d2r91923.exe` belongs to Iblis-2R: the tools here refuse it.

It is in the owner's Google Drive, folder **Gamer mods**, as a split 7z:

| File | Bytes | sha256 |
|---|---:|---|
| `d2r91923-debug.7z.001` | 4,194,304 | `dc650547f6a27692d09dd13b034d035b0fbd5e27402474cdb4c775eb06682f9a` |
| `d2r91923-debug.7z.002` | 4,194,304 | `3293794a057cbd0ea7bec8894a74f7b6c6bea86808af4ff005e7634528336e51` |
| `d2r91923-debug.7z.003` | 4,194,304 | `4f73360df9fa867a9f0739903332fc5556ebb5eddd167a18222570619c58f19e` |
| `d2r91923-debug.7z.004` | 4,194,304 | `ccd15d206c2b62eea959a5e0b36ecba5d83c7a386b67ea15bbbce5db21f0329c` |
| `d2r91923-debug.7z.005` | 2,381,954 | `81e5e7c89e269fb6a4aa6b325fbd0361df6c0b0c99f0e59472b4af1cb2bd6f19` |

Any one of these gets it into the sandbox:

- **The Drive connector:** search for `title contains 'd2r91923-debug.7z'`, download the five files, and copy what the connector saved to
  `~/parts/` under the names above (it saves them under names of its own: compare the sha256). A plain `curl` to Drive is refused by the sandbox's network.
- **Attached to the chat** by the owner: the five parts, or the exe.
- **The owner's PC**, when the chat is linked to it: `C:\Users\Capta\Downloads\d2r.exe` is the same file.

## 2. Set up

    git clone https://github.com/CaptainLegbreak/Iblis-2R-Debug ~/iblis-2r-debug && cd ~/iblis-2r-debug
    contrib/bootstrap_cloud.sh ~/parts/d2r91923-debug.7z.001 <your name>      # or the path of d2r91923-debug.exe
    unset TMPDIR                                                               # Wine crashes with the one some sandboxes set

It joins the parts into `~/image/d2r91923-debug.exe`, installs Wine, msitools and capstone, downloads the MSVC 14.28 toolset (accepting Microsoft's Build
Tools licence is the owner's call), checks the program and ends with the self-test, which must reproduce a function byte for byte. A sandbox that already works on
Iblis-2R keeps its compiler: the settings here are a file of their own (`~/.iblis-2r-debug.json`).

## 3. Work

    export IBLIS_CHAT=2d-<four characters>          # your own: `grep -r <id> queue | head -1` must print nothing
    python3 tools/grind.py --chat $IBLIS_CHAT       # do its NEXT line, run it again

Read AGENTS.md first. Chats never share an id. Before the session ends, submit or release everything you hold
(`release.py <VA> --untried "<why>"` for what you never compiled). Never commit or upload the program, its parts or anything extracted from it.

`contrib/objdis.py work/<VA>/candidate.obj <name>` prints what the compiler made of one function of your unit.
