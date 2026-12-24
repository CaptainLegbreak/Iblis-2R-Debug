struct alignas(16) Vec4 { float x, y, z, w; };
struct Pair1405B06C0 { Vec4 a; Vec4 b; };
struct Obj1405B06C0 { char pad0[0x60]; Pair1405B06C0 m60; };

// 0x0000000141532670
void sub_0000000141532670(Obj1405B06C0* pThis, const Pair1405B06C0* pSrc)
{
    pThis->m60 = *pSrc;
}
