// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_141395730;
struct Object_141395730_1;
struct Object_141395730_2;
struct Object_141395730_3;
struct Object_141395730_4;
struct Object_141395730_5;
struct Object_141395730
{
    int n00;                            // 0x00
};
struct Object_141395730_1
{
    int n00;                            // 0x00
};
struct Object_141395730_2
{
    Object_141395730_1* p00;            // 0x00
    void* p08;                          // 0x08
    Object_141395730_4* p10;            // 0x10
    Object_141395730_5* p18;            // 0x18
};
struct Object_141395730_3
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_141395730_4
{
    float f00;                          // 0x00
};
struct Object_141395730_5
{
    int n00;                            // 0x00
};

void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 bcLenSquared3(void*);   // 0x00000001406EA990
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0

// 0x0000000141395730
void sub_0000000141395730(Object_141395730_2* pArg1, int nArg2, void* pArg3, Object_141395730* pArg4)
{
    if (pArg4->n00 == pArg1->p00->n00)
    {
        __m128 nLocal1 = ((Object_141395730_3*)sub_00000001406E8540((D2Record141374A40Strc*)pArg3))->n30;
        __m128 nLocal2 = ((Object_141395730_3*)sub_00000001406E8540((D2Record141374A40Strc*)pArg1->p08))->n30;
        __m128 nLocal3 = nLocal1;
        __m128 nLocal4 = nLocal2;
        __m128 nLocal5 = sub_00000001406EA9F0(&nLocal4, &nLocal3);
        __m128 nLocal6 = nLocal5;
        __m128 nLocal7 = bcLenSquared3(&nLocal6);
        __m128 nLocal8 = nLocal7;
        float fLocal9 = bcGetX(&nLocal8);
        if (pArg1->p10->f00 > fLocal9)
        {
            pArg1->p18->n00 = nArg2;
            pArg1->p10->f00 = fLocal9;
        }
    }
}
