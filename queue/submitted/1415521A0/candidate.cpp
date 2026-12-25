// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1415521A0;
struct Object_1415521A0_1;
struct Object_1415521A0
{
    char _unk0x00[0x240];
    unsigned char n240;                 // 0x240
};
struct Object_1415521A0_1
{
    __m128 n00;                         // 0x00
};

void sub_00000001414DB930(void*, void*);   // 0x00000001414DB930
void* sub_0000000141555270(void*, void*);   // 0x0000000141555270
void* sub_00000001415580D0(void*);   // 0x00000001415580D0

// 0x00000001415521A0
void sub_00000001415521A0(Object_1415521A0* pArg1, Object_1415521A0_1* pArg2)
{
    unsigned long long nLocal1 = 0;
    for (; (void*)nLocal1 < sub_00000001415580D0(&pArg1->n240); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n240;
        void* pLocal3 = sub_0000000141555270(pLocal2, (void*)nLocal1);
        __m128 nLocal4 = pArg2->n00;
        __m128 nLocal5 = nLocal4;
        sub_00000001414DB930(pLocal3, &nLocal5);
    }
}
