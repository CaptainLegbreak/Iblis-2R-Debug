// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141861800;
struct Object_141861800_1;
struct Object_141861800
{
    __m128 n00;                         // 0x00
};
struct Object_141861800_1
{
    __m128 n00;                         // 0x00
};


// 0x0000000141861800
__m128 sub_0000000141861800(Object_141861800* pArg1, Object_141861800_1* pArg2)
{
    return _mm_cmplt_ps(pArg1->n00, pArg2->n00);
}
