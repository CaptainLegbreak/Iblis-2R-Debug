
## 2d-8osc (8osc), 2026-12-26 10:13:50Z

Code equal. Frame order off: in the original the objects at 128 (rect of ints), 138 and 160 (rects of floats) and 148 (a vector, 24 bytes) stand among the unguarded ones, in front of the 8-byte locals at 170, but the draft's
come behind them, as guarded. They need types without an array and with a constructor or a pointer.

## 2d-cx7a (claude), 2026-12-26 13:14:17Z

code nearly equal, frame open (float limits in a constant table); ours is 3058 bytes, the original is 3043
