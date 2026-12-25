// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1414E6A20;
struct Object_1414E6A20
{
    char _unk0x00[0x30];
    __m128 a30[3];
    int a60[3];
    int a6C[3];
    unsigned char a78[4];
    int n7C;                            // 0x7C
    unsigned short n80;                 // 0x80
    unsigned short n82;                 // 0x82
    unsigned short n84;                 // 0x84
};

extern __m128 g_0000000145F5BAC0;   // 0x0000000145F5BAC0

// 0x00000001414E6A20
void* sub_00000001414E6A20(Object_1414E6A20* pArg1)
{
    ((__m128*)pArg1)[0] = g_0000000145F5BAC0;
    ((__m128*)pArg1)[1] = g_0000000145F5BAC0;
    ((__m128*)pArg1)[2] = g_0000000145F5BAC0;
    pArg1->n7C = -1;
    pArg1->a60[0] = -1;
    pArg1->a60[1] = -1;
    pArg1->a60[2] = -1;
    pArg1->a30[0] = g_0000000145F5BAC0;
    pArg1->a30[1] = g_0000000145F5BAC0;
    pArg1->a30[2] = g_0000000145F5BAC0;
    pArg1->a6C[0] = -1;
    pArg1->a6C[1] = -1;
    pArg1->a6C[2] = -1;
    pArg1->a78[0] = 0;
    pArg1->a78[1] = 0;
    pArg1->a78[2] = 0;
    pArg1->n80 = 0;
    pArg1->n82 = 0;
    pArg1->n84 = 0xFFFF;
    return pArg1;
}
