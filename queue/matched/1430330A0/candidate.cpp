// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_143032EC0_3;
struct Object_1430330A0;
struct Object_1430330A0_1;
struct Object_1430330A0_1;
struct Object_1430330A0
{
    __m128 n00;                         // 0x00
};
struct Object_1430330A0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

Object_1430330A0_1 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
float bcGetW(__m128);   // 0x0000000141802A90
// iblis: differs a struct is passed by value
Object_1430330A0_1 sub_0000000143032EC0(Object_143032EC0_3*, void*, Object_1430330A0_1);   // 0x0000000143032EC0
// iblis: differs a struct is passed by value
float sub_00000001430331E0(void*, void*, float);   // 0x00000001430331E0

// 0x00000001430330A0
__m128 sub_00000001430330A0(void* pArg1, void* pArg2, void* pArg3, Object_1430330A0* pArg4)
{
    __m128 nLocal2 = pArg4->n00;
    Object_1430330A0_1 tLocal3 = sub_0000000143032EC0((Object_143032EC0_3*)pArg1, pArg2, sub_000000014046D230(&nLocal2));
    float fLocal4 = sub_00000001430331E0(pArg1, pArg3, bcGetW(pArg4->n00));
    __m128 nLocal1 = bcVecSet(tLocal3.f00, tLocal3.f04, tLocal3.f08, fLocal4);
    return nLocal1;
}
