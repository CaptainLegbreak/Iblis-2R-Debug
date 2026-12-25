// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1406EA990;
struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_1418D9770;
struct Object_1418D9770_1;
struct Object_1418D9770
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_1418D9770_1
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};

__m128 bcLenSquared3(Object_1406EA990*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool dmLT(void*, void*);   // 0x0000000141804E10

// 0x00000001418D9770
bool sub_00000001418D9770(Object_1418D9770_1* pArg1, Object_1418D9770* pArg2)
{
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal2), (Object_141110BB0_1*)(&nLocal1));
    __m128 nLocal4 = sub_0000000141123A60(pArg1->f10 + pArg2->f10);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = nLocal4;
    __m128 nLocal7 = sub_00000001414DCC20(&nLocal6, &nLocal5);
    __m128 nLocal8 = nLocal3;
    __m128 nLocal9 = bcLenSquared3((Object_1406EA990*)(&nLocal8));
    __m128 nLocal10 = nLocal7;
    __m128 nLocal11 = nLocal9;
    return dmLT(&nLocal11, &nLocal10);
}
