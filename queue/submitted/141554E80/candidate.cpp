// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141554E80;
struct Object_141554E80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    float f40;                          // 0x40
};

extern __m128 g_0000000145F6C120;   // 0x0000000145F6C120
void sub_0000000141554CD0(void*);   // 0x0000000141554CD0

// 0x0000000141554E80
void* sub_0000000141554E80(Object_141554E80* pArg1)
{
    sub_0000000141554CD0(pArg1);
    pArg1->n00 = 8;
    pArg1->n20 = g_0000000145F6C120;
    pArg1->n30 = g_0000000145F6C120;
    pArg1->f40 = 0.0f;
    return pArg1;
}
