// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1414C3000;
struct Object_1414C3000
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};

extern __m128 g_0000000145F47430;   // 0x0000000145F47430

// 0x00000001414C3000
void* sub_00000001414C3000(Object_1414C3000* pArg1)
{
    pArg1->f30 = 0.0f;
    pArg1->n00 = g_0000000145F47430;
    pArg1->n10 = g_0000000145F47430;
    pArg1->f34 = 0.0f;
    pArg1->f38 = 0.0f;
    pArg1->f3C = 0.0f;
    pArg1->n20 = g_0000000145F47430;
    pArg1->f40 = 1.0f;
    pArg1->f44 = 0.0f;
    pArg1->n48 = 2;
    pArg1->n4C = 0;
    return pArg1;
}
