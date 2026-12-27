// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EC9850;
struct Object_140EC9850_1;
struct Object_140EC9850_2;
struct UNIT;
struct Object_140EC9850_2
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC9850_1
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
    char _unk0xB0[0x114];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC9850
{
    Object_140EC9850_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC9850_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                        // 0x170
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EC9850
void sub_0000000140EC9850(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC9850* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC9850_1* pLocal5 = pArg3->p28;
    Object_140EC9850_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    UNIT* pLocal8 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal8)
    {
        sub_0000000140C1F650(pArg1, pArg2, nullptr, 1);
        return;
    }
    unsigned int nLocal9 = UnitGetMode((UNIT const*)pLocal8);
    if (nLocal9 == 12 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 40)
    {
        sub_0000000140C1F650(pArg1, pArg2, SUNIT_GetTargetUnit(pArg1, pLocal8), 1);
        return;
    }
    if (pLocal5->an1C4[0] >= 0 && pLocal6->n4C == 0)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
        sub_0000000140CC98F0(pArg1, pArg2, 8);
        pLocal6->n48 = pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7] * 25 + pArg1->nFrame;
        pLocal6->n4C = 1;
        return;
    }
    if (pLocal5->an1C4[0] >= 0 && pLocal6->n4C == 2 && pArg1->nFrame > pLocal6->n48)
    {
        int nLocal10 = 0;
        if (nLocal1 > pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7])
            nLocal10 = 1;
        else if (nLocal2 == 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
            nLocal10 = 1;
        else if (nLocal9 == 14 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50)
            nLocal10 = 1;
        if (nLocal10 != 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
            sub_0000000140CC98F0(pArg1, pArg2, 8);
            pLocal6->n48 = pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7] * 25 + pArg1->nFrame;
            pLocal6->n4C = 1;
            return;
        }
    }
    if (pLocal5->an1C4[1] >= 0 && pLocal6->n4C == 1 && pArg1->nFrame > pLocal6->n48)
    {
        int nLocal11 = 0;
        if (nLocal2 != 0 || nLocal1 < pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7])
            nLocal11 = 1;
        else if (nLocal9 != 14 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 5)
            nLocal11 = 1;
        if (nLocal11 != 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], pArg2, 0, 0, 0);
            pLocal6->n48 = pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7] * 25 + pArg1->nFrame;
            pLocal6->n4C = 2;
            return;
        }
    }
    if (pLocal6->n4C == 1)
    {
        sub_0000000140CC98F0(pArg1, pArg2, pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7]);
        return;
    }
    if (nLocal2 != 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7]);
}
