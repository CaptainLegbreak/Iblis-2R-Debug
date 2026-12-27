// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EC4740;
struct Object_140EC4740_1;
struct Object_140EC4740_2;
struct UNIT;
struct Object_140EC4740_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EC4740_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
};
struct Object_140EC4740
{
    Object_140EC4740_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EC4740_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EC4740
void sub_0000000140EC4740(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC4740* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC4740_1* pLocal4 = pArg3->p28;
    Object_140EC4740_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal1 != 0)
    {
        if (pLocal5->n44 == 0 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
        {
            pLocal5->n44 = 1;
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
            return;
        }
        pLocal5->n44 = 0;
        sub_0000000140CC9980(pArg1, pArg2, pLocal4->an96[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    pLocal5->n44 = 0;
    if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal2, 1);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6]);
}
