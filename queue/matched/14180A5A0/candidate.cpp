// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14180A5A0;
struct Object_14180A5A0_1;
struct Object_14180A5A0
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_14180A5A0_1
{
    char _unk0x00[0x130];
    __m128 n130;                        // 0x130
    __m128 n140;                        // 0x140
    char _unk0x150[0x70];
};

extern __m128 g_0000000145FEE170;   // 0x0000000145FEE170
int sub_000000014182FBA0(void*);   // 0x000000014182FBA0
void* sub_00000001418302D0(void*);   // 0x00000001418302D0

// 0x000000014180A5A0
void sub_000000014180A5A0(Object_14180A5A0* pArg1)
{
    int nLocal1 = sub_000000014182FBA0(&pArg1->n5F8);
    void* pLocal2 = sub_00000001418302D0(&pArg1->n5F8);
    int nLocal3 = 0;
    for (; nLocal3 < nLocal1; ++nLocal3)
    {
        ((Object_14180A5A0_1*)pLocal2)[nLocal3].n130 = g_0000000145FEE170;
        ((Object_14180A5A0_1*)pLocal2)[nLocal3].n140 = g_0000000145FEE170;
    }
}
