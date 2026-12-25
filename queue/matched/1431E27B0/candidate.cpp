// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1431E27B0;
struct Object_1431E27B0
{
    __m128 n00;                         // 0x00
};

__m128 sub_0000000141123870(void*, void*);   // 0x0000000141123870
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 bcSetW(void*, float);   // 0x0000000141492D90
extern "C" float sinf(float);
extern "C" float cosf(float);

// 0x00000001431E27B0
__m128 sub_00000001431E27B0(Object_1431E27B0* pArg1, float fArg2)
{
    float fLocal2 = 0.5f * fArg2;
    float fLocal3 = sinf(fLocal2);
    float fLocal4 = cosf(fLocal2);
    __m128 nLocal5 = pArg1->n00;
    __m128 nLocal6 = sub_0000000141123A60(fLocal3);
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = nLocal5;
    __m128 nLocal9 = nLocal7;
    __m128 nLocal10 = sub_0000000141123870(&nLocal9, &nLocal8);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal1 = bcSetW(&nLocal11, fLocal4);
    return nLocal1;
}
