// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14188D260;
struct Object_14188D260
{
    __m128 n00;                         // 0x00
};


// 0x000000014188D260
__m128 sub_000000014188D260(Object_14188D260* pArg1, unsigned int nArg2, float fArg3)
{
    ((float*)pArg1)[nArg2] = fArg3;
    return pArg1->n00;
}
