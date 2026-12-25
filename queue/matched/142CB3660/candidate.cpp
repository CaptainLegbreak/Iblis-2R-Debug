// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_142CB3660;
struct Object_142CB3660_1;
struct Object_142CB3660_2;
struct Object_142CB3660_3;
struct Object_142CB3660_4;
struct Object_142CB3660_5;
struct Object_142CB3660_6;
struct Object_142CB3660
{
    long long _unk0x00[20];
};
struct Object_142CB3660_1
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x10];
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    float f54;                          // 0x54
};
struct Object_142CB3660_3
{
    long long _unk0x00[6];
};
struct Object_142CB3660_2
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0xC];
    Object_142CB3660_3 a10[1];
};
struct Object_142CB3660_4
{
    long long _unk0x00[6];
};
struct Object_142CB3660_5
{
    int _unk0x00[3];
};
struct Object_142CB3660_6
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x8];
    float f18;                          // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
int sub_0000000142CAAAF0(int);   // 0x0000000142CAAAF0
int sub_0000000142CAAB00(int);   // 0x0000000142CAAB00
int sub_0000000142CAAB20(int, int);   // 0x0000000142CAAB20

// 0x0000000142CB3660
void sub_0000000142CB3660(void* pArg1, int nArg2, Object_142CB3660_1* pArg3, void* pArg4, int nArg5)
{
    Object_142CB3660_2* pLocal1 = (Object_142CB3660_2*)(&((Object_142CB3660*)pArg4)[sub_0000000142CAAAF0(nArg2)]);
    if (sub_0000000142CAAB00(sub_0000000142CAAB20(nArg5, pArg3->n34)) && pLocal1->n00 < 3)
    {
        Object_142CB3660_6* pLocal2 = (Object_142CB3660_6*)(&pLocal1->a10[pLocal1->n00]);
        *(Object_142CB3660_4*)pLocal2 = *(Object_142CB3660_4*)pArg3;
        *(Object_142CB3660_5*)(&pLocal2->n20) = *(Object_142CB3660_5*)pArg1;
        if (nArg2 == 3 && !sub_0000000142CAAB00(sub_0000000142CAAB20(pArg3->n34, 1)))
        {
            pLocal2->f18 = pArg3->f48;
            __m128 nLocal3 = bcVecSet(pArg3->f4C, pArg3->f50, pArg3->f54, 1.0f);
            pLocal2->n00 = nLocal3;
        }
        if ((nArg2 == 1 || nArg2 == 2) && sub_0000000142CAAB00(sub_0000000142CAAB20(pArg3->n34, 64)) && pLocal2->n1C == -1)
        {
            pLocal2->n1C = 1;
        }
        ++pLocal1->n00;
    }
}
