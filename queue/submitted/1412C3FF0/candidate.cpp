// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1412C3FF0;
struct Object_1412C3FF0
{
    char _unk0x00[0x4F];
    unsigned char n4F;                  // 0x4F
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    float f70;                          // 0x70
};

extern __m128 g_0000000145E5B5B0;   // 0x0000000145E5B5B0
void sub_000000014110A0C0(void*);   // 0x000000014110A0C0

// 0x00000001412C3FF0
void* sub_00000001412C3FF0(Object_1412C3FF0* pArg1)
{
    sub_000000014110A0C0(pArg1);
    pArg1->n4F = 1;
    pArg1->n50 = g_0000000145E5B5B0;
    pArg1->n60 = g_0000000145E5B5B0;
    pArg1->f70 = 0.0f;
    return pArg1;
}
