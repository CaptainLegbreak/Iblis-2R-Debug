// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1414DF310;
struct Object_1414DF310_1;
struct Object_1414DF310
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1414DF310_1
{
    Object_1414DF310* p00;              // 0x00
};

extern __m128 g_0000000145F5BAD0;   // 0x0000000145F5BAD0

// 0x00000001414DF310
void sub_00000001414DF310(Object_1414DF310_1* pArg1, void* pArg2, float fArg3, void* pArg4)
{
    void* pLocal1 = pArg1->p00->p28;
    __m128 nLocal2 = g_0000000145F5BAD0;
    ((void (*)(void*, void*, void*, float, void*))pLocal1)(pArg1, pArg2, &nLocal2, fArg3, pArg4);
}
