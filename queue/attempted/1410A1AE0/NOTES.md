
## 2d-cx7a (claude), 2026-12-26 13:14:17Z

one `lea rcx, [obj + 0x10]` where ours has `lea rax; mov rcx, rax`: a member called on a member of a local; frame 0x10 bigger with it; ours is 7576 bytes, the original is 7569
