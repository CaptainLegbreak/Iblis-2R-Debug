The function's own code is equal as a C++14 unit with `new half[n]`. What differs is the helper the compiler makes for that expression
(`vector constructor iterator`, ??_H): 92 bytes in a C++14 unit, 102 in a C++17 one, and the program keeps the C++17 copy (the linker keeps
one of the equal-named copies). As C++17 the function's own code is not equal. A unit can't choose; the judge would have to accept the copy
of the other standard for this helper (and for ??_I), which is the owner's decision.
Written out by hand (new unsigned short[n], then the helper by its address) one copy of new[]'s result is left over at +0x2590 or so.
