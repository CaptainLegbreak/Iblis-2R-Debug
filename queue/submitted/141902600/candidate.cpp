// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141902600;
struct Object_141902600_1;
struct Object_141902600
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
};
struct Object_141902600_1
{
    __m128 n00;                         // 0x00
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0

// 0x0000000141902600
float sub_0000000141902600(Object_141902600* pArg1, Object_141902600_1* pArg2)
{
    __m128 nLocal1 = pArg1->n40;
    __m128 nLocal2 = pArg2->n00;
    __m128 nLocal3 = sub_00000001406EA9F0(&nLocal2, &nLocal1);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = pArg1->n30;
    __m128 nLocal6 = bcDot3(&nLocal5, &nLocal4);
    __m128 nLocal7 = nLocal6;
    return bcGetX(&nLocal7);
}
