// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418045E0;
struct Object_1418045E0
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050

// 0x00000001418045E0
bool dmGEZ(Object_1418045E0* pArg1)
{
    __m128 nLocal1 = _mm_cmple_ps(g_0000000145FEB050, pArg1->n00);
    return _mm_movemask_ps(nLocal1) == 15;
}
