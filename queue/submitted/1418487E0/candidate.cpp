// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418487E0;
struct Object_1418487E0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    __m128 n10;                         // 0x10
};

extern __m128 g_0000000145FF0D20;   // 0x0000000145FF0D20

// 0x00000001418487E0
void* sub_00000001418487E0(Object_1418487E0* pArg1)
{
    pArg1->p00 = 0;
    pArg1->n08 = 0;
    pArg1->n10 = g_0000000145FF0D20;
    return pArg1;
}
