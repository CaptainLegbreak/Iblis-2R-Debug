// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_142D71DA0;
struct Object_142D71910;
struct Object_142D71910
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};

__m128 sub_0000000141123C60(void*);   // 0x0000000141123C60
__m128 sub_0000000142D57FD0(void*);   // 0x0000000142D57FD0
void* sub_0000000142D580D0(float);   // 0x0000000142D580D0
void sub_0000000142D71DA0(Object_142D71DA0*);   // 0x0000000142D71DA0

// 0x0000000142D71910
void sub_0000000142D71910(Object_142D71910* pArg1, float fArg2)
{
    void* pLocal1 = sub_0000000142D580D0(fArg2);
    pArg1->n20 = sub_0000000141123C60(&pLocal1);
    pArg1->n30 = sub_0000000142D57FD0(&pArg1->n20);
    sub_0000000142D71DA0((Object_142D71DA0*)pArg1);
}
