// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1431E26C0;
struct Object_1431E26C0_1;
struct Object_1431E26C0_2;
struct Object_1431E26C0
{
    __m128 n00;                         // 0x00
};
struct Object_1431E26C0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1431E26C0_2
{
    float f00;                          // 0x00
};

bool bcIsZeroSafe3(void*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
float bcGetW(void*);   // 0x0000000141802A90
extern "C" float acosf(float);

// 0x00000001431E26C0
void sub_00000001431E26C0(Object_1431E26C0_1* pArg1, Object_1431E26C0_2* pArg2, Object_1431E26C0* pArg3)
{
    __m128 nLocal1 = pArg3->n00;
    __m128 nLocal2 = nLocal1;
    if (bcIsZeroSafe3(&nLocal2))
    {
        __m128 nLocal3 = pArg3->n00;
        __m128 nLocal4 = bcNormalize3(&nLocal3);
        nLocal1 = nLocal4;
    }
    pArg1->n00 = nLocal1;
    __m128 nLocal5 = pArg3->n00;
    pArg2->f00 = 2.0f * acosf(bcGetW(&nLocal5));
}
