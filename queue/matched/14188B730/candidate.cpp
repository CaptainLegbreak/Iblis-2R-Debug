// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_14188B730 Object_14188B730;
struct Object_14188B730
{
    __m128 n00;                         // 0x00
};

__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 bcNormalize3(void*);   // 0x00000001414E73F0

// 0x000000014188B730
void* sub_000000014188B730(void* pArg1, Object_14188B730* pArg2)
{
    __m128 nLocal1 = ((__m128*)pArg1)[0];
    __m128 nLocal2 = ((__m128*)pArg1)[1];
    __m128 nLocal3 = sub_00000001406EA9F0(&nLocal2, &nLocal1);
    __m128 nLocal4 = ((__m128*)pArg1)[0];
    __m128 nLocal5 = ((__m128*)pArg1)[2];
    __m128 nLocal6 = sub_00000001406EA9F0(&nLocal5, &nLocal4);
    __m128 nLocal7 = bcCross(nLocal3, nLocal6);
    __m128 nLocal8 = nLocal7;
    pArg2->n00 = bcNormalize3(&nLocal8);
    return pArg2;
}
