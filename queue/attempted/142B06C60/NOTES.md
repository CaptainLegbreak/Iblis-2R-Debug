
## 2d-8osc (8osc), 2026-12-26 10:13:50Z

Code equal, frame order off. The locals the original has (offset:size): 30..43 bytes, 48:1, 4D:1, 50:16 (tLocal1), 60:6, D0:16, 120:8, 128:24, then 140/148/150 pointers of their own, 1C0..1E0 five of 8 bytes or less, 1F0..240 six of 16
(200 a shared pointer, 210/220 two ImVec4, 230/240 __m128 arguments by value of 0x14046D230), 250:8 (ImVec2), 258/268:12 (what 0x14046D230 gives back), 278:12 or 16, 288/298/2A8:12 guarded, 2B8:40, 2E0:36, 310:64, 350:160.
With frame.order() that leaves 8 places wrong: one size or one more local is still missing. In the draft tLocal12 holds 128 and 140/148/150 together; taking them apart is the next thing to try.
