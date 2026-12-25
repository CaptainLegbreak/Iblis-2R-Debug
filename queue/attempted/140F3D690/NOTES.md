
## 2d-k7m3 (2d-k7m3), 2026-12-25 16:59:51Z

# 0x140F3D690 ACT3Q6_UnitIterate_UpdateQuestStateAfterMonsterKill

Best source: 189 bytes, same as original; 6 bytes differ, first at +0x35 (ours 0x28, original 0x30).

Only the pointer stack slots for `pRoom` and `pQuestData` are swapped:
- target: `pQuestFlags` 0x20, `pQuestData` 0x28, `pRoom` 0x30;
- ours: `pQuestFlags` 0x20, `pRoom` 0x28, `pQuestData` 0x30.

All instructions, call order, and branches match. Tried positive nested-if shape instead of early returns
(which fixed all branch bytes), and declaring `pQuestData` uninitialized before `pRoom`; the compiler
still places `pRoom` in the lower slot. Tried 8+ shape/declaration variants; release after six-plus tries.
