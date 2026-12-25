// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141859B90;
struct Object_141859B90
{
    __m128 n00;                         // 0x00
};


// 0x0000000141859B90
bool sub_0000000141859B90(Object_141859B90* pArg1)
{
    return (_mm_movemask_ps(pArg1->n00) & 7) == 7;
}
