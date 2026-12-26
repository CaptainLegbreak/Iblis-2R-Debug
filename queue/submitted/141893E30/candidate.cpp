// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141893E30;
struct Object_141893E30
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF6390;   // 0x0000000145FF6390

// 0x0000000141893E30
bool dmLEZ(Object_141893E30* pArg1)
{
    __m128 nLocal1 = _mm_cmple_ps(pArg1->n00, g_0000000145FF6390);
    return _mm_movemask_ps(nLocal1) == 15;
}
