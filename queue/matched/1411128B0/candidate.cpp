// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_1410CA130;
struct Object_1411128B0;
struct Object_1411128B0_1;
struct Object_1411128B0_1;
struct Object_1411128B0_3;
struct Object_1411128B0_4;
struct Object_1411128B0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1411128B0_1
{
    int _unk0x00[3];
};
struct Object_1411128B0_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1411128B0_4
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
};

Object_1411128B0_1 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x00000001411128B0
void sub_00000001411128B0(void* pArg1, int nArg2, Object_1411128B0_3* pArg3, void* pArg4)
{
    Object_1411128B0 tLocal1;
    tLocal1.f00 = 1.0f;
    tLocal1.f04 = 0.0f;
    tLocal1.f08 = 0.200000003f;
    Object_1411128B0_1 tLocal2;
    tLocal2 = *(Object_1411128B0_1*)(&tLocal1);
    __m128 nLocal3 = pArg3->n00;
    Object_1411128B0_4 tLocal4;
    *(Object_1411128B0_1*)(&tLocal4) = sub_000000014046D230(&nLocal3);
    __m128 nLocal5 = pArg3->n10;
    *(Object_1411128B0_1*)(&tLocal4.n0C) = sub_000000014046D230(&nLocal5);
    void* pLocal6 = sub_0000000142B78350();
    void* pLocal7 = sub_00000001406E8540((D2Record141374A40Strc*)pArg4);
    sub_00000001410CA130((Object_1410CA130*)pLocal6, pLocal7, &tLocal4, 0);
}
