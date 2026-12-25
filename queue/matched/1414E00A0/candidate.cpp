// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1414E00A0;
struct Object_1414E00A0_1;
struct Object_1414E00A0
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_1414E00A0_1
{
    Object_1414E00A0* p00;              // 0x00
};

extern __m128 g_0000000145F5BAD0;   // 0x0000000145F5BAD0

// 0x00000001414E00A0
void sub_00000001414E00A0(Object_1414E00A0_1* pArg1, void* pArg2, float fArg3, float fArg4, void* pArg5)
{
    void* pLocal1 = pArg1->p00->p40;
    __m128 nLocal2 = g_0000000145F5BAD0;
    ((void (*)(void*, void*, void*, float, float, void*))pLocal1)(pArg1, pArg2, &nLocal2, fArg3, fArg4, pArg5);
}
