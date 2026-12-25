// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141848820;
struct Object_141848820
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
    int n14;                            // 0x14
};

extern __m128 g_0000000145FF0D20;   // 0x0000000145FF0D20

// 0x0000000141848820
void* sub_0000000141848820(Object_141848820* pArg1)
{
    pArg1->n00 = g_0000000145FF0D20;
    pArg1->f10 = 0.0f;
    pArg1->n14 = -1;
    return pArg1;
}
