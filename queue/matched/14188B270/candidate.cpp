// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14188B270;
struct Object_14188B270
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x6F];
    __m128 n90;                         // 0x90
    unsigned char nA0;                  // 0xA0
    unsigned char nA1;                  // 0xA1
};

extern __m128 g_0000000145FF5B30;   // 0x0000000145FF5B30
void* sub_00000001418487E0(void*);   // 0x00000001418487E0

// 0x000000014188B270
void* sub_000000014188B270(Object_14188B270* pArg1)
{
    sub_00000001418487E0(&pArg1->n00);
    sub_00000001418487E0(&pArg1->n20);
    pArg1->n90 = g_0000000145FF5B30;
    pArg1->nA0 = 0;
    pArg1->nA1 = 0;
    return pArg1;
}
