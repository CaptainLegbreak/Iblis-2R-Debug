// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14185AAD0;
struct Object_14185AAD0_1;
struct Object_14185AAD0_2;
struct Object_14185AAD0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    int n18;                            // 0x18
};
struct Object_14185AAD0_1
{
    __m128 n00;                         // 0x00
};
struct Object_14185AAD0_2
{
    __m128 n00;                         // 0x00
};


// 0x000000014185AAD0
void* sub_000000014185AAD0(Object_14185AAD0* pArg1, Object_14185AAD0_1* pArg2, int nArg3)
{
    Object_14185AAD0_2* pLocal1 = (Object_14185AAD0_2*)((char*)pArg1->p08 + nArg3 * pArg1->n18);
    pArg2->n00 = pLocal1->n00;
    return pArg2;
}
