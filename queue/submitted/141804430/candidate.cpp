// iblis: lang:c
typedef struct Object_141804430 Object_141804430;
#include <xmmintrin.h>

struct Object_141804430
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050

// 0x0000000141804430
unsigned char dmEQZ(Object_141804430* pArg1)
{
    __m128 nLocal1 = _mm_cmpeq_ps(pArg1->n00, g_0000000145FEB050);
    __m128 nLocal2 = nLocal1;
    return _mm_movemask_ps(nLocal2) == 15;
}
