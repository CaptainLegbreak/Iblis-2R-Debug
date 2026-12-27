// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EC3810;
struct Object_140EC3810_1;
struct UNIT;
struct Object_140EC3810_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x120];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC3810
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EC3810_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00

// 0x0000000140EC3810
void sub_0000000140EC3810(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC3810* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC3810_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1 != 0)
    {
        if (pLocal4->an1C4[0] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal2, 0, 0, 0);
            return;
        }
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC9980(pArg1, pArg2, 5);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
    {
        if (pLocal4->an1C4[0] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal2, 0, 0, 0);
            return;
        }
        else if (pLocal4->an1C4[1] >= 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[1], pLocal4->an1C4[1], pLocal2, 0, 0, 0);
            return;
        }
    }
    sub_0000000140CC9B00(pArg2, 1, 0, 0);
    sub_0000000140CC8380(pArg1, pArg2, pLocal2, 7);
}
