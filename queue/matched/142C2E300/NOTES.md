Lesson: objects of 64 bytes and more in the frame
- A local class or array of 64 bytes or more is put on a 16 byte boundary, whatever is in it (measured with units of 24 to 160 bytes). Below 64 bytes it is 8.
  docs/LESSONS.md and contrib/translate/frame.py say "anything larger than 4 bytes is aligned to 8".
- A class with an explicit alignment keeps its own: `struct alignas(8) T` is put on 8 whatever its size. So does a class that holds an aligned buffer, which
  Blizzard's strings do. The sign: the same instructions as the original, but our frame is 16 bytes larger, or the big objects sit 8 bytes further on.
  Solved this way: 0x1452F3880, 0x1407DE270, 0x1411128B0, 0x142D7D230, 0x1407B4710, 0x1403C6890, 0x1452FB500.

Lesson: a base class at an offset
- `lea rcx, [t + n]` before `mov rdx, rax`, or `lea rax, [t + n]` / `mov rcx, rax`: the argument is `t` converted to a base class that isn't the first one (a stringstream
  as an ostream), written `f(t, g())` or `t << g()`. In C++17 `<<` works out its left side first and keeps it in the frame.
  Solved this way: 0x144A3E9B0, 0x144B1EE10, 0x14580D2B0, 0x145363A70.
