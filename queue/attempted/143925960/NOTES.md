
## 2d-cx7a (claude), 2026-12-26 17:36:18Z

the C++14 source `p->data = new Color[n]; ... p->data[i] = Color(0, 0, 0, 255);` has equal code of its own, but its vector constructor iterator (??_H) is the 92-byte C++14 one and the image has the 102-byte C++17 one at 0x14033B950. In C++17 the assignment puts the colour away in a slot first (8 bytes more)
