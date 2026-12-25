
## 2d-k7m3 (2d-k7m3), 2026-12-25 21:50:54Z

# 0x144FBAD90 ClientSdk_Init

Original: 125 bytes. Closest: 123 bytes.

First difference at offset +0x56 (from function start):
- original bytes at +0x54: `0F AF C8` (`imul ecx, eax`), byte +0x56 is `C8`
- ours bytes at +0x54: `0F AF C1` (`imul eax, ecx`), byte +0x56 is `C1`
- original then has `mov eax, ecx` at +0x57; ours does not.

The original evaluates the second getter first, then loads `bEnabled` into `ecx`,
multiplies `ecx *= eax`, and moves the result to `eax`. The closest source:

```cpp
if (sub_140FE3A60(sub_140FE5DD0(&tSecond, &nSecond)) * bEnabled == nResult1)
```

writes `imul eax, ecx` instead. A local product variable produced 129 bytes;
swapping the operand order (`bEnabled * get2(...)`) produced 133 bytes and
spilled `bEnabled`. Various casts, helper types, `bool`/`unsigned char`, volatile,
bit-fields, struct members, and array forms did not produce the extra move.
