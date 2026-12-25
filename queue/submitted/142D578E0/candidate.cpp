// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct sub_0000000142E6F140_Object;

extern __m128 g_00000001479CDE80;   // 0x00000001479CDE80
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141123380(void*, void*);   // 0x0000000141123380
__m128 sub_0000000141123820(float, void*);   // 0x0000000141123820
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B83AE0(void*);   // 0x0000000142B83AE0
__m128 sub_0000000142CE0970(void*);   // 0x0000000142CE0970
void* sub_0000000142D6BA20(sub_0000000142E6F140_Object*, void*);   // 0x0000000142D6BA20

// 0x0000000142D578E0
__m128 sub_0000000142D578E0(float fArg1)
{
    void* pLocal2 = sub_0000000142B83AE0(sub_0000000142B78350());
    __m128 nLocal1;
    if (pLocal2)
    {
        __m128 nLocal3 = g_00000001479CDE80;
        __m128 nLocal4 = sub_0000000141123820(fArg1, &nLocal3);
        void* pLocal5 = sub_0000000142B83AE0(sub_0000000142B78350());
        __m128 nLocal6;
        sub_0000000142D6BA20((sub_0000000142E6F140_Object*)pLocal5, &nLocal6);
        __m128 nLocal7 = nLocal6;
        __m128 nLocal8 = nLocal6;
        __m128 nLocal9 = nLocal4;
        __m128 nLocal10 = sub_0000000141123380(&nLocal9, &nLocal8);
        __m128 nLocal11 = nLocal10;
        float fLocal12 = bcGetX(&nLocal11) * 4.0f;
        __m128 nLocal13 = nLocal7;
        __m128 nLocal14 = sub_0000000141123820(fLocal12, &nLocal13);
        nLocal1 = nLocal14;
    }
    else
    {
        __m128 nLocal15 = sub_0000000142CE0970((void*)"");
        nLocal1 = nLocal15;
    }
    return nLocal1;
}
