// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1431E7250;
struct Object_1431E6E50;
struct Object_1431E6E50_1;
struct Object_1431E6E50_2;
struct Object_1431E6E50_3;
struct Object_1431E6E50_4;
struct Object_1431E6E50_5;
struct Object_1431E6E50_6;
struct Object_1431E6E50_7;
struct Object_1431E6E50_4;
struct Object_1431E6E50
{
    Object_1431E6E50_1* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
#pragma pack(push, 1)
struct Object_1431E6E50_1
{
    char _unk0x00[0xC];
    void* p0C;                          // 0x0C
};
#pragma pack(pop)
struct Object_1431E6E50_2
{
    int _unk0x00[41];
};
struct Object_1431E6E50_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1431E6E50_4
{
    long long _unk0x00[6];
};
struct Object_1431E6E50_5
{
    long long _unk0x00[6];
};
struct Object_1431E6E50_6
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    char _unk0x20[0x10];
};
struct Object_1431E6E50_7
{
    void* _unk0x00[6];
};

void* sub_0000000141803410(void*, void*, void*);   // 0x0000000141803410
// iblis: differs the types here are placeholders, and the code is the same
__m128 bcNormalize4(void*);   // 0x00000001418037B0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001431E7250(Object_1431E7250**);   // 0x00000001431E7250

// 0x00000001431E6E50
void sub_00000001431E6E50(Object_1431E6E50* pArg1)
{
    if (!pArg1->p00)
    {
        return;
    }
    unsigned int nLocal1 = sub_00000001431E7250((Object_1431E7250**)pArg1);
    unsigned int nLocal2 = 0;
    for (; nLocal2 < nLocal1; ++nLocal2)
    {
        Object_1431E6E50_3* pLocal3 = (Object_1431E6E50_3*)((Object_1431E6E50_2*)pArg1->p00->p0C + nLocal2);
        if (pLocal3->n08 < 0)
        {
            *(Object_1431E6E50_4*)((Object_1431E6E50_6*)pArg1->p10 + nLocal2) = *(Object_1431E6E50_4*)((Object_1431E6E50_5*)pArg1->p08 + nLocal2);
        }
        else
        {
            void* pLocal4 = (Object_1431E6E50_6*)pArg1->p10 + pLocal3->n08;
            Object_1431E6E50_7 tLocal5;
            Object_1431E6E50_4 tLocal6;
            tLocal6 = *(Object_1431E6E50_4*)sub_0000000141803410(&tLocal5, pLocal4, (Object_1431E6E50_5*)pArg1->p08 + nLocal2);
            *(Object_1431E6E50_4*)((Object_1431E6E50_6*)pArg1->p10 + nLocal2) = tLocal6;
            __m128 nLocal7 = ((Object_1431E6E50_6*)pArg1->p10)[nLocal2].n10;
            __m128 nLocal8 = bcNormalize4(&nLocal7);
        }
    }
}
