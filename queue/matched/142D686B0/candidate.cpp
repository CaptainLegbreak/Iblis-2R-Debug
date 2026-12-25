// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414E7190;
struct Object_1414E7190_1;
struct Object_142D686B0;
struct Object_142D686B0_1;
struct Object_142D686B0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_142D686B0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};

__m128 sub_00000001414E7190(Object_1414E7190*, Object_1414E7190_1*);   // 0x00000001414E7190
__m128 sub_00000001414E7220(void*, void*);   // 0x00000001414E7220
bool sub_00000001418029B0(void*);   // 0x00000001418029B0

// 0x0000000142D686B0
bool sub_0000000142D686B0(Object_142D686B0_1* pArg1, Object_142D686B0* pArg2)
{
    __m128 nLocal1 = pArg2->n30;
    __m128 nLocal2 = pArg1->n30;
    __m128 nLocal3 = sub_00000001414E7220(&nLocal2, &nLocal1);
    __m128 nLocal4 = pArg2->n20;
    __m128 nLocal5 = pArg1->n20;
    __m128 nLocal6 = sub_00000001414E7220(&nLocal5, &nLocal4);
    __m128 nLocal7 = nLocal3;
    __m128 nLocal8 = nLocal6;
    __m128 nLocal9 = sub_00000001414E7190((Object_1414E7190*)(&nLocal8), (Object_1414E7190_1*)(&nLocal7));
    __m128 nLocal10 = pArg2->n10;
    __m128 nLocal11 = pArg1->n10;
    __m128 nLocal12 = sub_00000001414E7220(&nLocal11, &nLocal10);
    __m128 nLocal13 = pArg2->n00;
    __m128 nLocal14 = pArg1->n00;
    __m128 nLocal15 = sub_00000001414E7220(&nLocal14, &nLocal13);
    __m128 nLocal16 = nLocal12;
    __m128 nLocal17 = nLocal15;
    __m128 nLocal18 = sub_00000001414E7190((Object_1414E7190*)(&nLocal17), (Object_1414E7190_1*)(&nLocal16));
    __m128 nLocal19 = nLocal9;
    __m128 nLocal20 = nLocal18;
    __m128 nLocal21 = sub_00000001414E7190((Object_1414E7190*)(&nLocal20), (Object_1414E7190_1*)(&nLocal19));
    __m128 nLocal22 = nLocal21;
    return sub_00000001418029B0(&nLocal22);
}
