// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418636C0;
struct Object_1418636C0_1;
struct Object_1418636C0_2;
struct Object_14183B870;
struct Object_14183B870_1;
struct Object_14183B870_2;
struct Object_14183B870_3;
struct Object_14183B870
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x1C];
    float f58;                          // 0x58
    char _unk0x5C[0x3C];
    char n98;                           // 0x98
};
struct Object_14183B870_1
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_14183B870_2
{
    __m128 n00;                         // 0x00
};
struct Object_14183B870_3
{
    __m128 n00;                         // 0x00
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
void sub_00000001418636C0(Object_1418636C0*, void*, Object_1418636C0_1*, Object_1418636C0_2*, unsigned char);   // 0x00000001418636C0

// 0x000000014183B870
void sub_000000014183B870(Object_14183B870* pArg1, Object_14183B870_1* pArg2, Object_14183B870_3* pArg3, Object_14183B870_2* pArg4)
{
    if (pArg1->n98 != 1)
    {
        return;
    }
    void* pLocal1 = &pArg2->n5F8;
    void* pLocal2 = ((Object_141824F90*)pLocal1)->sub_0000000141824F90(pArg1->n38);
    __m128 nLocal3 = pArg4->n00;
    __m128 nLocal4 = sub_0000000141123A60(pArg1->f58);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = pArg3->n00;
    __m128 nLocal7 = sub_00000001414DCC20(&nLocal6, &nLocal5);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = nLocal3;
    __m128 nLocal10 = nLocal8;
    sub_00000001418636C0((Object_1418636C0*)pLocal2, pArg2, (Object_1418636C0_1*)(&nLocal10), (Object_1418636C0_2*)(&nLocal9), 1);
}
