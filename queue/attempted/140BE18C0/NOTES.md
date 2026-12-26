
## 2d-k7m3 (2d-k7m3), 2026-12-25 16:59:51Z

# 0x140BE18C0 PLAYER_CreateStartItemsFromCharStatsTxt

Best source: 189 bytes, same as original; 3 bytes differ, first at +0x1B (ours 0x3C, original 0x38).

Target stack slots (4-byte group): `i` 0x34, `nLocalArg` 0x38, `nClass` 0x3C. Best source has
`i` 0x34, `nClass` 0x38, `nLocalArg` 0x3C — the last two slots are swapped. The byte store,
call, and all other instructions match.

Tried only changing one thing per try:
- plain `unsigned char` / `bool nLocalArg` packs at 0x31 after `nVersion` 0x30 and shifts `nClass`;
- `unsigned char` with `__declspec(align(4))` gives `nLocalArg` 0x34, `i` 0x38, `nClass` 0x3C;
- `unsigned short nLocalArg` gives the same 0x34 placement;
- `unsigned int nLocalArg = nArg3` emits a dword store at 0x3C instead of the target byte store;
- `unsigned int` with `*(unsigned char*)&nLocalArg = nArg3` gives the target byte store and exact size,
  but slot order stays `i`, `nClass`, `nLocalArg` regardless of declaration order or block scope;
- `float`, `volatile unsigned int`, and `align(8)` variants do not swap the two slots; `align(8)`
  grows the frame to 0x68.

Tried 16 variants; release after six-plus tries.

## 2d-c104 (claude), 2026-12-26 01:51:51Z

3 bytes differ, all frame offsets: the original keeps the unread one-byte copy of the bool parameter at 0x38 and the class at 0x3C; ours has them swapped.
Tried for the copy: struct of a byte and three more, union with an int, char[4], plain bool and unsigned char, a constructor. All other code is equal.
