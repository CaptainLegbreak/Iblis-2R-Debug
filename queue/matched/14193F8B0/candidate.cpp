// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14193F8B0;
struct Object_14193F8B0_1;
struct Object_14193F8B0
{
    __m128 n00;                         // 0x00
};
struct Object_14193F8B0_1
{
    __m128 n00;                         // 0x00
};


// 0x000000014193F8B0
__m128 sub_000000014193F8B0(Object_14193F8B0* pArg1, Object_14193F8B0_1* pArg2)
{
    return _mm_move_ss(pArg1->n00, pArg2->n00);
}
