// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418001F0;
struct Object_1418001F0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
    float f24;                          // 0x24
    short n28;                          // 0x28
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
extern __m128 g_0000000145FEB0B0;   // 0x0000000145FEB0B0

// 0x00000001418001F0
void* sub_00000001418001F0(Object_1418001F0* pArg1)
{
    pArg1->n00 = g_0000000145FEB050;
    pArg1->n10 = g_0000000145FEB0B0;
    pArg1->f20 = 1.0f;
    pArg1->f24 = 0.100000001f;
    pArg1->n28 = -1;
    return pArg1;
}
