# From the sources to a program

`contrib/link.py` makes a working copy of the Debug program in which functions come from C++ (2d-9zy1, 2026-12-26).

```
python contrib/link.py mymod/ --out ../debug-build/D2R-debug.exe       your sources
python contrib/link.py --all --out ../debug-build/D2R-debug.exe        every verified function
python contrib/link.py --check 0x1437763E0 ...                         the self-test: links verified functions, compares each with the original
python contrib/link_test.py                                            links a changed function and calls it on a processor in software
```

**Why it works.** The Debug program was linked incrementally: every call and every function pointer goes through a table of 398,731 jumps at
the start of its code. To replace a function, its new code is put at the end of the program and its jump is pointed there. So a function may
become longer or shorter, call new functions and use new data, and every caller finds it, also those in libraries and in tables of
the program's data. The old code is overwritten (0xCC), so nothing can run it by accident.

**What to write.** The same sources as in `queue/matched`: `// 0x<address>` above a definition says which function it is, a trailing marker says where a
callee or a global is. To change a function, copy its `candidate.cpp`, change it, and give the copy to `link.py`. A *new* function or variable needs
no address: declare it where you use it and define it in any of the sources. A function's own `static` variables stay the original's, as long as
they keep their names.

**What it doesn't do.** Everything beside the reconstructed code is taken from your own copy of the program: its data, resources and the libraries
(FMOD, Granny, the runtime). It can't give the program a new `thread_local` variable, a new imported function (use `GetProcAddress`), or a global that needs a
constructor at the start of the program; it says so instead of writing anything.

**Data tables of a later version.** The program reads the game's files itself, so 3.4's changes come in two kinds: code (sources for `link.py`)
and the files the game loads.

The output is the game's program: it stays on your machine, never in this repository.
