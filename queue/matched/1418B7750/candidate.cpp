// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418B7750;
struct Object_1418B7750
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
    int n34;                            // 0x34
    void* p38;                          // 0x38
};

extern __m128 g_0000000145FF8920;   // 0x0000000145FF8920

// 0x00000001418B7750
void sub_00000001418B7750(Object_1418B7750* pArg1)
{
    pArg1->n10 = g_0000000145FF8920;
    pArg1->n20 = g_0000000145FF8920;
    pArg1->p38 = 0;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
}
