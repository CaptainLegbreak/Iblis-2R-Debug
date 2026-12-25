// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14402FD00;
struct Object_14402FD00_1;
struct Object_14402FD00
{
    __m128 n00;                         // 0x00
};
struct Object_14402FD00_1
{
    __m128 n00;                         // 0x00
};


// 0x000000014402FD00
__m128 sub_000000014402FD00(Object_14402FD00* pArg1, Object_14402FD00_1* pArg2)
{
    return _mm_cmple_ps(pArg1->n00, pArg2->n00);
}
