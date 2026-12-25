// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1414C3120;
struct Object_1414C3120
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
    short n38;                          // 0x38
    char _unk0x3A[0x2];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
};

extern __m128 g_0000000145F47430;   // 0x0000000145F47430

// 0x00000001414C3120
void* sub_00000001414C3120(Object_1414C3120* pArg1)
{
    pArg1->n00 = g_0000000145F47430;
    pArg1->n10 = g_0000000145F47430;
    pArg1->n20 = g_0000000145F47430;
    pArg1->n30 = -1;
    pArg1->n34 = 0;
    pArg1->n36 = 0;
    pArg1->n38 = -1;
    pArg1->n3C = 0;
    pArg1->n40 = 0;
    return pArg1;
}
