// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141123730;
struct Object_141123730_1;
struct Object_141123730_2;
struct Object_141123730_1;
struct Object_141123730
{
    __m128 n00;                         // 0x00
};
struct Object_141123730_1
{
    long long _unk0x00[8];
};
struct Object_141123730_2
{
    void* _unk0x00[8];
};

extern __m128 g_0000000145E03780;   // 0x0000000145E03780
extern __m128 g_0000000145E03F00;   // 0x0000000145E03F00
void* bcMtx44_Transform(void*, void*, void*, void*);   // 0x0000000143799E00

// 0x0000000141123730
void* sub_0000000141123730(void* pArg1, Object_141123730* pArg2)
{
    __m128 nLocal1 = g_0000000145E03780;
    __m128 nLocal2 = g_0000000145E03F00;
    __m128 nLocal3 = pArg2->n00;
    Object_141123730_1 tLocal5;
    Object_141123730_2 tLocal4;
    tLocal5 = *(Object_141123730_1*)bcMtx44_Transform(&tLocal4, &nLocal3, &nLocal2, &nLocal1);
    *(Object_141123730_1*)pArg1 = tLocal5;
    return pArg1;
}
