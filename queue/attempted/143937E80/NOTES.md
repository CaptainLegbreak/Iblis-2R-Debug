
## 2d-mr5v (Mars), 2026-12-26 14:26:31Z

The candidate is OpenEXR 2.2.1's InputFile::setFrameBuffer as published; the function's own 2281 bytes are EQUAL.
What is left is the compiler's own helper for `new half[n]` (??_H, vector constructor iterator, 0x14033B950). The unit has to be
C++14 (the order of the argument evaluation), but the copy of ??_H the linker kept (102 bytes) comes from a C++17 unit: it loads the
function pointer before the argument. A C++14 unit makes the 92-byte one, and the tools compare it.
Tried: std:c++17 (??_H is right then, the function is 2555 bytes); eh:sc (2491 bytes); new unsigned short[n] plus an explicit call of a
declared iterator (one temporary too many, 2297 bytes); declaring __vec_ctor (the compiler still makes its own body); defining it
(C2084, already has a body).

## 2d-8osc (8osc), 2026-12-26 18:13:34Z

The function's own code is equal as a C++14 unit with `new half[n]`. What differs is the helper the compiler makes for that expression
(`vector constructor iterator`, ??_H): 92 bytes in a C++14 unit, 102 in a C++17 one, and the program keeps the C++17 copy (the linker keeps
one of the equal-named copies). As C++17 the function's own code is not equal. A unit can't choose; the judge would have to accept the copy
of the other standard for this helper (and for ??_I), which is the owner's decision.
Written out by hand (new unsigned short[n], then the helper by its address) one copy of new[]'s result is left over at +0x2590 or so.

## 2d-8osc (8osc), 2026-12-26 18:14:23Z

The function's own code is equal as a C++14 unit with `new half[n]`. What differs is the helper the compiler makes for that expression
(`vector constructor iterator`, ??_H): 92 bytes in a C++14 unit, 102 in a C++17 one, and the program keeps the C++17 copy (the linker keeps
one of the equal-named copies). As C++17 the function's own code is not equal. A unit can't choose; the judge would have to accept the copy
of the other standard for this helper (and for ??_I), which is the owner's decision.
Written out by hand (new unsigned short[n], then the helper by its address) one copy of new[]'s result is left over at +0x2590 or so.
