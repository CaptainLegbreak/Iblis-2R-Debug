
## 2d-cx7a (claude), 2026-12-26 13:14:17Z

`a[i].f18 = bcGetX(v)`: the original keeps the result in xmm0 while it works out the index, C++17 ours puts it away; ours is 2434 bytes, the original is 2415
