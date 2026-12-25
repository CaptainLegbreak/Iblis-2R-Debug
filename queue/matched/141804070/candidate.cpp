// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_1411238B0 Object_1411238B0;
typedef struct Object_1411238B0_1 Object_1411238B0_1;
typedef struct Object_1411238B0_2 Object_1411238B0_2;
typedef struct Object_141804070 Object_141804070;
struct Object_141804070
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145F5B520;   // 0x0000000145F5B520
extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
extern __m128 g_0000000145FEDD10;   // 0x0000000145FEDD10
__m128 bcSelect(Object_1411238B0*, Object_1411238B0_1*, Object_1411238B0_2*);   // 0x00000001411238B0
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0

// 0x0000000141804070
__m128 sub_0000000141804070(Object_141804070* pArg1)
{
    __m128 nLocal1 = g_0000000145F5B520;
    __m128 nLocal2 = _mm_div_ps(nLocal1, pArg1->n00);
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4 = g_0000000145FEDD10;
    __m128 nLocal5 = pArg1->n00;
    __m128 nLocal6 = sub_00000001414E70E0(&nLocal5);
    __m128 nLocal7 = _mm_cmplt_ps(nLocal4, nLocal6);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = g_0000000145FEB050;
    __m128 nLocal10 = nLocal3;
    __m128 nLocal11 = nLocal8;
    __m128 nLocal12 = bcSelect((Object_1411238B0*)(&nLocal11), (Object_1411238B0_1*)(&nLocal10), (Object_1411238B0_2*)(&nLocal9));
    return nLocal12;
}
