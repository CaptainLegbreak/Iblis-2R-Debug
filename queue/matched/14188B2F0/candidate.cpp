// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14188B2F0;
struct Object_14188B2F0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
    int n34;                            // 0x34
};

extern __m128 g_0000000145FF5B20;   // 0x0000000145FF5B20
extern __m128 g_0000000145FF5B30;   // 0x0000000145FF5B30

// 0x000000014188B2F0
void* sub_000000014188B2F0(Object_14188B2F0* pArg1)
{
    pArg1->n00 = g_0000000145FF5B20;
    pArg1->n10 = g_0000000145FF5B20;
    pArg1->n20 = g_0000000145FF5B30;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    return pArg1;
}
