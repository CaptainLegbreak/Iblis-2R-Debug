// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141804E80;
struct Object_141804E80
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050

// 0x0000000141804E80
bool dmLTZ(Object_141804E80* pArg1)
{
    __m128 nLocal1 = _mm_cmplt_ps(pArg1->n00, g_0000000145FEB050);
    return _mm_movemask_ps(nLocal1) == 15;
}
