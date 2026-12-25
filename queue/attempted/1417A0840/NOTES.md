
## 2d-k7m3 (2d-k7m3), 2026-12-25 18:10:36Z

# 0x00000001417A0840 SceneDefinition::Prefetch

Original 246 bytes, best 246 bytes. First differing byte at +0x12: original `78` (`sub rsp,0x378`), ours `88` (`sub rsp,0x388`). All instructions and calls match in shape; the position of the temporary `ArgCopy` decides the frame. The original has the temporary at rsp+0x38 (8 aligned), then named overflow locals at rsp+0x170 and rsp+0x2a0, a 0x378 frame. Our named local is 16 aligned at rsp+0x40, which shifts both later locals by 0x10 and grows the frame to 0x388. The original temporary is compiler-made (address stored in rsp+0x20, constructor call 141065160, pointer result passed in rdx to 142B1DB10).

Tried: explicit named ArgCopy local and pointer, constructor expression, return-by-value helper, by-value parameter, const-reference parameter, C++17 marker, plain pointer-array placeholder versus char-array placeholder, and separate tZone fields to avoid a /GS cookie. Best 246-byte source is in candidate.cpp; no variant moved the temporary to rsp+0x38 without an extra copy.
