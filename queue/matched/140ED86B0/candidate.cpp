// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140ED86B0;
struct Object_140ED86B0_1;
struct UNIT;
struct Object_140ED86B0_1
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
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x4];
    short anB4[1];                          // 0xB4
    char _unk0xB6[0x10E];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ED86B0
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ED86B0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC8C20(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140CC8C20
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int AIUTIL_HasClearApproachToTarget(void*, void*);   // 0x0000000140E902B0

// 0x0000000140ED86B0
void sub_0000000140ED86B0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED86B0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140ED86B0_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    sub_00000001409F4720(pArg2, 1);
    UNITS_SetUnitFlag04(pArg2, 1);
    sub_00000001409F47E0(pArg2, 1);
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal5->an96[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    if (pLocal5->an1C4[1] >= 0 && AIUTIL_HasClearApproachToTarget(pArg2, pLocal3) && nLocal1 < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6] && nLocal1 > 5 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], pLocal3, 0, 0, 0);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anA8[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anAE[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8C20(pArg1, pArg2, pLocal3, 4, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal5->anB4[(unsigned long long)(unsigned int)nLocal6]);
}
