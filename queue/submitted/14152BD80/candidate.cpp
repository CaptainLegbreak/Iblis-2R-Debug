// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14152BD80;
struct Object_14152BD80
{
    char _unk0x00[0x4F];
    unsigned char n4F;                  // 0x4F
    __m128 n50;                         // 0x50
    float f60;                          // 0x60
};

extern __m128 g_0000000145F62CB0;   // 0x0000000145F62CB0
void sub_000000014110A0C0(void*);   // 0x000000014110A0C0

// 0x000000014152BD80
void* sub_000000014152BD80(Object_14152BD80* pArg1)
{
    sub_000000014110A0C0(pArg1);
    pArg1->n4F = 0;
    pArg1->n50 = g_0000000145F62CB0;
    pArg1->f60 = 1.0f;
    return pArg1;
}
