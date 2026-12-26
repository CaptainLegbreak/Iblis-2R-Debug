// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141123440;
struct Object_141123440_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_141840190;
struct Object_141840190_1;
struct Object_1418647C0;
struct Object_1418647C0_1;
struct Object_1418647C0_2;
struct Object_1418647C0_3;
struct Object_1418647C0_4;
struct Object_1418647C0
{
    char _unk0x00[0x158];
    int n158;                           // 0x158
};
struct Object_1418647C0_1
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};
struct Object_1418647C0_2
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_1418647C0_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418647C0_4
{
    long long _unk0x00[4];
};

extern __m128 g_0000000145FF4710;   // 0x0000000145FF4710
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
void* sub_0000000141840190(Object_141840190*, void*, Object_141840190_1*);   // 0x0000000141840190
struct Class_1418647C0_141848950
{
    void* sub_0000000141848950(int);   // 0x0000000141848950
};

struct Frame_1418647C0_1
{
    __m128 nLocal9;
    __m128 nLocal14;
    Object_1418647C0_3 tLocal17;
};

// 0x00000001418647C0
void* sub_00000001418647C0(Object_1418647C0* pArg1, void* pArg2, Object_1418647C0_1* pArg3)
{
    Frame_1418647C0_1 tFrame1;
    __m128 nLocal1;
    __m128 nLocal2;
    if (pArg1->n158 == -1)
    {
        nLocal1 = g_0000000145FF4710;
        nLocal2 = g_0000000145FF4710;
    }
    else
    {
        nLocal1 = sub_0000000141123A60(3.402823466e+38f);
        nLocal2 = sub_0000000141123A60(-3.402823466e+38f);
        int nLocal5 = pArg1->n158;
        void* pLocal6;
        for (; nLocal5 != -1; pLocal6 = &pArg3->n628, nLocal5 = ((Object_1418647C0_2*)((Class_1418647C0_141848950*)(pLocal6))->sub_0000000141848950(nLocal5))->n3C)
        {
            void* pLocal8 = ((Class_1418647C0_141848950*)((&pArg3->n628)))->sub_0000000141848950(nLocal5);
            sub_0000000141840190((Object_141840190*)pLocal8, &tFrame1.nLocal9, (Object_141840190_1*)pArg3);
            __m128 nLocal10 = tFrame1.nLocal9;
            __m128 nLocal11 = nLocal1;
            nLocal1 = sub_0000000141123480((Object_141123480*)(&nLocal11), (Object_141123480_1*)(&nLocal10));
            __m128 nLocal13 = tFrame1.nLocal14;
            __m128 nLocal15 = nLocal2;
            nLocal2 = sub_0000000141123440((Object_141123440*)(&nLocal15), (Object_141123440_1*)(&nLocal13));
        }
    }
    tFrame1.tLocal17.n00 = nLocal1;
    tFrame1.tLocal17.n10 = nLocal2;
    *(Object_1418647C0_4*)pArg2 = *(Object_1418647C0_4*)(&tFrame1.tLocal17);
    return pArg2;
}
