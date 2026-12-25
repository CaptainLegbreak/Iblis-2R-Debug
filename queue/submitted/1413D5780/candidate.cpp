// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1413D5780;
struct Object_1413D5780_1;
struct Object_1413D5780_2;
struct Object_1413D5780_3;
struct Object_1413D5780_2;
struct Object_1413D5780
{
    __m128 n00;                         // 0x00
};
struct Object_1413D5780_1
{
    __m128 n00;                         // 0x00
};
struct Object_1413D5780_2
{
    long long _unk0x00[8];
};
struct Object_1413D5780_3
{
    void* _unk0x00[8];
};

extern __m128 g_0000000145E5B5C0;   // 0x0000000145E5B5C0
void* bcMtx44_Transform(void*, void*, void*, void*);   // 0x0000000143799E00

// 0x00000001413D5780
void* sub_00000001413D5780(void* pArg1, Object_1413D5780_1* pArg2, Object_1413D5780* pArg3)
{
    __m128 nLocal1 = g_0000000145E5B5C0;
    __m128 nLocal2 = pArg3->n00;
    __m128 nLocal3 = pArg2->n00;
    Object_1413D5780_2 tLocal5;
    Object_1413D5780_3 tLocal4;
    tLocal5 = *(Object_1413D5780_2*)bcMtx44_Transform(&tLocal4, &nLocal3, &nLocal2, &nLocal1);
    *(Object_1413D5780_2*)pArg1 = tLocal5;
    return pArg1;
}
