// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_142D6F4C0;
struct Object_142D6F4C0_1;
struct Object_142D6F4C0_2;
struct Object_142D6F4C0_1;
struct Object_142D6F4C0
{
    __m128 n00;                         // 0x00
};
struct Object_142D6F4C0_1
{
    long long _unk0x00[8];
};
struct Object_142D6F4C0_2
{
    void* _unk0x00[8];
};

extern __m128 g_00000001479CDE50;   // 0x00000001479CDE50
extern __m128 g_00000001479CDF20;   // 0x00000001479CDF20
void* bcMtx44_Transform(void*, void*, void*, void*);   // 0x0000000143799E00

// 0x0000000142D6F4C0
void* sub_0000000142D6F4C0(void* pArg1, Object_142D6F4C0* pArg2)
{
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = g_00000001479CDF20;
    __m128 nLocal3 = g_00000001479CDE50;
    Object_142D6F4C0_2 tLocal4;
    Object_142D6F4C0_1 tLocal5;
    tLocal5 = *(Object_142D6F4C0_1*)bcMtx44_Transform(&tLocal4, &nLocal3, &nLocal2, &nLocal1);
    *(Object_142D6F4C0_1*)pArg1 = tLocal5;
    return pArg1;
}
