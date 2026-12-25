// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14046D230_2;
struct Object_1413D58D0;
struct Object_1413D58D0_1;
struct Object_1413D58D0;
struct Object_1413D58D0
{
    int _unk0x00[3];
};
struct Object_1413D58D0_1
{
    void* _unk0x00[2];
};

void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0

// 0x00000001413D58D0
void* sub_00000001413D58D0(void* pArg1, void* pArg2, void* pArg3)
{
    __m128 nLocal1 = sub_000000014046D2F0(pArg3);
    __m128 nLocal2 = sub_0000000141123AD0(pArg2, &nLocal1);
    Object_1413D58D0 tLocal4;
    Object_1413D58D0_1 tLocal3;
    tLocal4 = *(Object_1413D58D0*)sub_000000014046D230((Object_14046D230_2*)(&tLocal3), &nLocal2);
    *(Object_1413D58D0*)pArg1 = tLocal4;
    return pArg1;
}
