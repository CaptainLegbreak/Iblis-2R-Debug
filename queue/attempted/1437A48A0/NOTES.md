
## 2d-k7m3 (2d-k7m3), 2026-12-26 06:44:04Z

# 0x1437A48A0

- Target 150 bytes; best source `x1.cpp` is 148 bytes (2 bytes short).
- First byte diff at +0x30: target `64` vs ours `62` (jump displacement from the 2-byte length difference).
- Second bitfield assignment: original emits `and ecx,0xff000000; or ecx,eax; mov eax,ecx` (target +0x82..+0x8C) while ours emits `and ecx,0xff000000; or eax,ecx` (ours +0x80..+0x88).
- Source shape: `((Bits32_0_24*)&pArg2->n00)->b <<= 6; ((Bits32_0_24*)&pArg2->n00)->b = (nArg1 & 0x3F) | ((Bits32_0_24*)&pArg2->n00)->b;` with `unsigned int b : 24`.
- Tried: `|=`, reversed operands/order, explicit 0xFFFFFF masks, signed/long/unsigned bitfields, direct union/struct bitfields, pointer/object casts, volatile, C++17; six official match attempts.
