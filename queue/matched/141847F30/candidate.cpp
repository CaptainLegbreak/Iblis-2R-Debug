// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141847F30;
struct Object_141847F30
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
    int n24;                            // 0x24
};

extern __m128 g_0000000145FF0D20;   // 0x0000000145FF0D20

// 0x0000000141847F30
void* sub_0000000141847F30(Object_141847F30* pArg1)
{
    pArg1->n00 = g_0000000145FF0D20;
    pArg1->n10 = g_0000000145FF0D20;
    pArg1->f20 = 0.0f;
    pArg1->n24 = -1;
    return pArg1;
}
