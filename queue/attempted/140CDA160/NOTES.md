
## 2d-c104 (claude), 2026-12-26 01:17:17Z

Everything is equal but two places in the frame: the three item ids are at 0x2D0 and the command (37 bytes) at 0x2E0; ours are the other way round (command 0x2D0, ids 0x2F8).
Its sibling 0x140CD8FF0 had the same difference, and there the ids in a struct (`struct { int an[3]; }`) gave the original's order. Here a struct, a template struct, names,
unsigned ids, arrays inside the command and fewer uses of the command change nothing.
