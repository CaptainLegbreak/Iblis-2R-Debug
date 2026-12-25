// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14110A2A0;
struct Object_14110A2A0
{
    char _unk0x00[0x4F];
    unsigned char n4F;                  // 0x4F
    void* p50;                          // 0x50
    char _unk0x58[0x8];
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    float f80;                          // 0x80
};

extern __m128 g_0000000145E03770;   // 0x0000000145E03770
extern __m128 g_0000000145E03F00;   // 0x0000000145E03F00
void sub_000000014110A0C0(void*);   // 0x000000014110A0C0

// 0x000000014110A2A0
void* sub_000000014110A2A0(Object_14110A2A0* pArg1)
{
    sub_000000014110A0C0(pArg1);
    pArg1->n4F = 2;
    pArg1->p50 = 0;
    pArg1->n60 = g_0000000145E03770;
    pArg1->n70 = g_0000000145E03F00;
    pArg1->f80 = 1.0f;
    return pArg1;
}
