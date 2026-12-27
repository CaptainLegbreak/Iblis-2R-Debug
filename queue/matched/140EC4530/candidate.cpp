// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EC4530;
struct Object_140EC4530_1;
struct UNIT;
struct Object_140EC4530_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
};
struct Object_140EC4530
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140EC4530_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC8C20(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140CC8C20
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E90660(void*);   // 0x0000000140E90660

// 0x0000000140EC4530
void sub_0000000140EC4530(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC4530* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC4530_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    if (sub_0000000140E90660(pArg2))
    {
        UNIT* pLocal6 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal1, nullptr);
        if (pLocal6)
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal6);
            return;
        }
    }
    UNIT* pLocal7 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal1, nullptr);
    if (pLocal7 && nLocal1 < 20)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal7);
            return;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < 20)
        {
            sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 3, 0);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal4->an96[(unsigned long long)(unsigned int)nLocal5]);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC8C20(pArg1, pArg2, pLocal2, pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5], pLocal4->anA8[(unsigned long long)(unsigned int)nLocal5]);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 20);
}
