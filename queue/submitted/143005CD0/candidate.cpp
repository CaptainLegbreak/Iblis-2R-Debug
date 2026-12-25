// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_143005CD0;
struct Object_143005CD0_1;
struct Object_143005CD0_2;
struct Object_143005CD0_3;
struct Object_143005CD0_4;
struct Object_143005CD0
{
    Object_143005CD0_2* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x87];
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
};
struct Object_143005CD0_1
{
    int _unk0x00[33];
};
struct Object_143005CD0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                  // 0x28
};
struct Object_143005CD0_3
{
    long long _unk0x00[18];
};
struct Object_143005CD0_4
{
    float a00[3];
    float a0C[3];
};

extern char g_0000000149A7C7F0[];   // 0x0000000149A7C7F0
void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void sub_0000000143006220(void*, void*, void*);   // 0x0000000143006220

// 0x0000000143005CD0
void sub_0000000143005CD0(Object_143005CD0* pArg1, void* pArg2)
{
    pArg1->p00 = (Object_143005CD0_2*)pArg2;
    Object_143005CD0_3 tLocal1;
    *(Object_143005CD0_1*)(&pArg1->n08) = *(Object_143005CD0_1*)sub_0000000140366B60(&tLocal1, pArg1->p00->p00);
    Object_143005CD0_4 tLocal2 = {};
    sub_0000000143006220(&pArg1->p00->n28, g_0000000149A7C7F0, &tLocal2);
    __m128 nLocal3 = bcVecSet(tLocal2.a00[0], tLocal2.a00[1], tLocal2.a00[2], 0.0f);
    pArg1->n90 = nLocal3;
    __m128 nLocal4 = bcVecSet(tLocal2.a0C[0], tLocal2.a0C[1], tLocal2.a0C[2], 0.0f);
    pArg1->nA0 = nLocal4;
}
