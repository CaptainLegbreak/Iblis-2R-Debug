// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418046C0;
struct Object_1418046C0
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050

// 0x00000001418046C0
bool dmGTZ(Object_1418046C0* pArg1)
{
    __m128 nLocal2 = _mm_cmplt_ps(g_0000000145FEB050, pArg1->n00);
    return _mm_movemask_ps(nLocal2) == 15;
}
