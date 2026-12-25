// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1406EA990;
struct Object_141123440;
struct Object_141123440_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_14402DE40;
struct Object_14402DE40_1;
struct Object_14402DE40
{
    __m128 n00;                         // 0x00
};
struct Object_14402DE40_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

float bcGetX(void*);   // 0x00000001406EA8B0
__m128 bcLenSquared3(Object_1406EA990*);   // 0x00000001406EA990
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480

// 0x000000014402DE40
bool sub_000000014402DE40(Object_14402DE40_1* pArg1, Object_14402DE40* pArg2, float fArg3, unsigned char nArg4)
{
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = pArg1->n10;
    __m128 nLocal3 = pArg2->n00;
    __m128 nLocal4 = sub_0000000141123480((Object_141123480*)(&nLocal3), (Object_141123480_1*)(&nLocal2));
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = pArg1->n00;
    __m128 nLocal7 = sub_0000000141123440((Object_141123440*)(&nLocal6), (Object_141123440_1*)(&nLocal5));
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = nLocal1;
    __m128 nLocal10 = nLocal8;
    __m128 nLocal11 = sub_00000001406EA9F0(&nLocal10, &nLocal9);
    __m128 nLocal12 = nLocal11;
    __m128 nLocal13 = bcLenSquared3((Object_1406EA990*)(&nLocal12));
    __m128 nLocal14 = nLocal13;
    return fArg3 > bcGetX(&nLocal14);
}
