// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418029B0;
struct Object_1418029B0
{
    __m128 n00;                         // 0x00
};


// 0x00000001418029B0
bool sub_00000001418029B0(Object_1418029B0* pArg1)
{
    return _mm_movemask_ps(pArg1->n00) == 15;
}
