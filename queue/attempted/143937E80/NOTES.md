
## 2d-mr5v (Mars), 2026-12-26 14:26:31Z

The candidate is OpenEXR 2.2.1's InputFile::setFrameBuffer as published; the function's own 2281 bytes are EQUAL.
What is left is the compiler's own helper for `new half[n]` (??_H, vector constructor iterator, 0x14033B950). The unit has to be
C++14 (the order of the argument evaluation), but the copy of ??_H the linker kept (102 bytes) comes from a C++17 unit: it loads the
function pointer before the argument. A C++14 unit makes the 92-byte one, and the tools compare it.
Tried: std:c++17 (??_H is right then, the function is 2555 bytes); eh:sc (2491 bytes); new unsigned short[n] plus an explicit call of a
declared iterator (one temporary too many, 2297 bytes); declaring __vec_ctor (the compiler still makes its own body); defining it
(C2084, already has a body).
