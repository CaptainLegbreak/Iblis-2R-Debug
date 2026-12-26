// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414C9000;
struct Object_1414C9000_1;
struct Object_1414C9000_2;
struct Object_1414C9000_3;
struct Object_1414C9000_4;
struct Object_1414C9000
{
    __m128 n00;                         // 0x00
};
struct Object_1414C9000_1
{
    Object_1414C9000* p00;              // 0x00
    Object_1414C9000_3* p08;            // 0x08
    Object_1414C9000_4* p10;            // 0x10
};
struct Object_1414C9000_2
{
    void* p00;                          // 0x00
};
struct Object_1414C9000_3
{
    float f00;                          // 0x00
};
struct Object_1414C9000_4
{
    __m128 n00;                         // 0x00
};

float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
__m128 bcLenSquared3(__m128);   // 0x00000001406EA990
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
void sub_00000001414DDDB0(void*);   // 0x00000001414DDDB0
void* sub_00000001414DE030(void*, void*);   // 0x00000001414DE030
__m128 sub_0000000141842310(void*, void*);   // 0x0000000141842310
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x00000001414C9000
void sub_00000001414C9000(Object_1414C9000_1* pArg1, void* pArg2)
{
    __m128 nLocal1 = pArg1->p00->n00;
    void* pLocal3;
    void* pLocal2 = ((Object_1414C9000_2*)sub_00000001414DE030(pArg2, &pLocal3))->p00;
    __m128 nLocal4 = nLocal1;
    __m128 nLocal5 = sub_0000000141842310(pLocal2, &nLocal4);
    __m128 nLocal6 = sub_0000000141110BB0(pArg1->p00->n00, nLocal5);
    __m128 nLocal7 = bcLenSquared3(nLocal6);
    float fLocal8 = bcGetX(nLocal7);
    if (pArg1->p08->f00 > fLocal8)
    {
        pArg1->p10->n00 = nLocal5;
        pArg1->p08->f00 = fLocal8;
    }
    sub_00000001414DDDB0(pArg2);
}
