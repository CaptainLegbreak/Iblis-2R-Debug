// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141123440;
struct Object_141123440_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_1418ECC70;
struct Object_1418ECC70_1;
struct Object_1418ECC70_2;
struct Object_1418ECC70_3;
struct Object_1418ECC70_4;
struct Object_1418ECC70
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    int n30;                            // 0x30
};
struct Object_1418ECC70_1
{
    long long _unk0x00[2];
};
struct Object_1418ECC70_2
{
    __m128 n00;                         // 0x00
    unsigned char n10;                  // 0x10
};
struct Object_1418ECC70_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418ECC70_4
{
    long long _unk0x00[4];
};

__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0

// 0x00000001418ECC70
void* sub_00000001418ECC70(Object_1418ECC70* pArg1, void* pArg2)
{
    __m128 nLocal1 = sub_0000000141123A60(3.402823466e+38f);
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = nLocal1;
    __m128 nLocal4 = sub_00000001418004B0(&nLocal3);
    void* pLocal5 = pArg1->p10;
    void* pLocal6 = (Object_1418ECC70_1*)pArg1->p10 + pArg1->n30;
    Object_1418ECC70_2* pLocal7 = (Object_1418ECC70_2*)pLocal5;
    for (; pLocal7 != pLocal6; pLocal7 = (Object_1418ECC70_2*)(&pLocal7->n10))
    {
        __m128 nLocal8 = pLocal7->n00;
        __m128 nLocal9 = nLocal2;
        __m128 nLocal10 = sub_0000000141123480((Object_141123480*)(&nLocal9), (Object_141123480_1*)(&nLocal8));
        nLocal2 = nLocal10;
        __m128 nLocal11 = pLocal7->n00;
        __m128 nLocal12 = nLocal4;
        __m128 nLocal13 = sub_0000000141123440((Object_141123440*)(&nLocal12), (Object_141123440_1*)(&nLocal11));
        nLocal4 = nLocal13;
    }
    __m128 nLocal14 = sub_0000000141123A60(0.032808397f);
    __m128 nLocal15 = nLocal14;
    __m128 nLocal16 = nLocal2;
    __m128 nLocal17 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal16), (Object_141110BB0_1*)(&nLocal15));
    Object_1418ECC70_3 tLocal18;
    tLocal18.n00 = nLocal17;
    __m128 nLocal19 = nLocal14;
    __m128 nLocal20 = nLocal4;
    __m128 nLocal21 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal20), (Object_141110BF0_1*)(&nLocal19));
    tLocal18.n10 = nLocal21;
    *(Object_1418ECC70_4*)pArg2 = *(Object_1418ECC70_4*)(&tLocal18);
    return pArg2;
}
