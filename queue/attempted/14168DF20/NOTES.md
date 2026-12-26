
## 2d-8osc (8osc), 2026-12-26 18:12:49Z

- Everything is equal but the place of one copy. The message options (0x108 bytes) go 0x640 -> 0x2F0 -> 0x3F8 before the `n180 == 3` test
  and 0x3F8 -> 0x500 (the by-value argument) after c_str() has run. Ours makes that last copy before c_str(): arguments go right to left.
- The first block is an aggregate written in place: `Options{ 17, 0, 0, "", {}, {}, 0, 0, "", 0, {} }` with
  {int; int; void*; char[61]; char[50]; char[1]; void*; void*; char[61]; int; char[52]} gives its bytes exactly.
- No other function in the image has this shape (a copy with `lea rcx, dst; lea rdx, src` while rax holds a call's result), so there is no
  matched example. Left to right is what a constructor call with braces does, but rcx is this function's own `this` and rdx the result.
- Tried: options with own constructors, defaulted copies, private members, a base, a wrapped struct; default arguments; casts and temporaries in the argument; both standards.
