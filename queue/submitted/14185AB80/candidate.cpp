// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14185AB80;
struct Object_14185AB80_1;
struct Object_14185AB80_2;
struct Object_14185AB80
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_14185AB80_1
{
    __m128 n00;                         // 0x00
};
struct Object_14185AB80_2
{
    __m128 n00;                         // 0x00
};


// 0x000000014185AB80
void* sub_000000014185AB80(Object_14185AB80* pArg1, Object_14185AB80_1* pArg2, int nArg3)
{
    Object_14185AB80_2* pLocal1 = (Object_14185AB80_2*)((char*)pArg1->p10 + nArg3 * pArg1->n18);
    pArg2->n00 = pLocal1->n00;
    return pArg2;
}
