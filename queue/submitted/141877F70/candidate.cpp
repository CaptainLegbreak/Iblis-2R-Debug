// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141877F70;
struct Object_141877F70_1;
struct Object_141877F70_2;
struct Object_141877F70_3;
struct Object_141877F70_4;
struct Object_141877F70
{
    int n00;                            // 0x00
    float f04;                          // 0x04
};
struct Object_141877F70_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    int n40;                            // 0x40
};
struct Object_141877F70_2
{
    long long _unk0x00[4];
};
struct Object_141877F70_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x10];
    unsigned short n1C;                 // 0x1C
};
struct Object_141877F70_4
{
    void* p00;                          // 0x00
};

extern __m128 g_0000000145FF5160;   // 0x0000000145FF5160
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 bcCross(void*, void*);   // 0x00000001414DD240
void sub_0000000141801700(void*, void*);   // 0x0000000141801700
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141877F70
void* sub_0000000141877F70(Object_141877F70_1* pArg1, Object_141877F70_4* pArg2, unsigned short nArg3)
{
    Object_141877F70 tLocal1;
    tLocal1.f04 = 0.0f;
    tLocal1.n00 = 0;
    __m128 nLocal2 = g_0000000145FF5160;
    int nLocal3 = pArg1->n40;
    int nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        Object_141877F70_3* pLocal5 = (Object_141877F70_3*)((Object_141877F70_2*)pArg1->p30 + nLocal4);
        if (!(pLocal5->n1C & nArg3))
        {
            continue;
        }
        ++tLocal1.n00;
        __m128 nLocal6 = ((__m128*)pArg1->p28)[pLocal5->n00];
        __m128 nLocal7 = ((__m128*)pArg1->p28)[pLocal5->n04];
        __m128 nLocal8 = ((__m128*)pArg1->p28)[pLocal5->n08];
        __m128 nLocal9 = nLocal7;
        __m128 nLocal10 = nLocal8;
        __m128 nLocal11 = sub_0000000141110BB0(&nLocal10, &nLocal9);
        __m128 nLocal12 = nLocal6;
        __m128 nLocal13 = nLocal7;
        __m128 nLocal14 = sub_0000000141110BB0(&nLocal13, &nLocal12);
        __m128 nLocal15 = nLocal11;
        __m128 nLocal16 = nLocal14;
        __m128 nLocal17 = bcCross(&nLocal16, &nLocal15);
        __m128 nLocal18 = nLocal17;
        __m128 nLocal19 = sub_00000001413D5490(&nLocal18);
        __m128 nLocal20 = nLocal19;
        sub_0000000141801700(&nLocal2, &nLocal20);
    }
    __m128 nLocal21 = nLocal2;
    tLocal1.f04 = bcGetX(&nLocal21);
    pArg2->p00 = (void*)(*(long long*)((char*)&tLocal1 + 0));
    return pArg2;
}
