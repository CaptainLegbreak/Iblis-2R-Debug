// iblis: std:c++17
#include <xmmintrin.h>
struct D2Record141374A40Strc;
struct Object_1406CBC70 { char _unk0x00[0x30]; __m128 n30; };
struct Pair_1406CBC70 { int a, b; };
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
void sub_00000001409D1500(int*, int*);   // 0x00000001409D1500
// 0x00000001406CBC70
Pair_1406CBC70 sub_00000001406CBC70(void* pArg1)
{
    Pair_1406CBC70 tLocal2;
    __m128 nLocal1 = ((Object_1406CBC70*)sub_00000001406E8540((D2Record141374A40Strc*)pArg1))->n30;
    Pair_1406CBC70 t;
    t.a = (int)(bcGetX(&nLocal1) / 2.0f);
    __m128 nLocal3 = ((Object_1406CBC70*)sub_00000001406E8540((D2Record141374A40Strc*)pArg1))->n30;
    t.b = (int)(bcGetZ(&nLocal3) / 2.0f);
    tLocal2 = t;
    sub_00000001409D1500(&tLocal2.a, &tLocal2.b);
    return tLocal2;
}
