// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EC86A0;
struct Object_140EC86A0_1;
struct Object_140EC86A0_2;
struct UNIT;
struct Object_140EC86A0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC86A0_1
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
    char _unk0xB6[0x4];
    short anBA[1];                          // 0xBA
    char _unk0xBC[0x108];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC86A0
{
    Object_140EC86A0_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140EC86A0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                        // 0x170
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EA1AC0(D2GameStrc*, void*, UNIT*);   // 0x0000000140EA1AC0

// 0x0000000140EC86A0
int sub_0000000140EC86A0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC86A0* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC86A0_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    Object_140EC86A0_2* pLocal6 = pArg3->p00;
    if (pLocal6->n44 == 0)
    {
        sub_0000000140EA1AC0(pArg1, pArg2, pLocal2);
        pLocal6->n44 = 1;
    }
    if (nLocal1 < 5 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->anAE[(unsigned long long)(unsigned int)nLocal5])
        sub_0000000140CC88D0(pArg1, pArg2, pLocal2, 6, 0);
    int nLocal7 = StatsGetCurrentStat(pLocal2, 39, 0) >= StatsGetCurrentStat(pLocal2, 43, 0) ? 1 : 0;
    int nLocal8 = UnitGetGameX(pLocal2);
    int nLocal9 = UnitGetGameY(pLocal2);
    if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5])
    {
        if (pLocal4->an1C4[4] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal5])
            return sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[4], pLocal4->an1C4[4], pLocal2, nLocal8, nLocal9, 0);
        int nLocal10;
        void* pLocal11 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal10, nullptr);
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) > pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
            nLocal7 = nLocal7 == 0 ? 1 : 0;
        if (nLocal7 != 0)
        {
            if (pLocal4->an1C4[1] >= 0 && pArg1->nFrame > pLocal6->n48 && nLocal1 < pLocal4->anB4[(unsigned long long)(unsigned int)nLocal5])
            {
                pLocal6->n48 = pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5] + pArg1->nFrame;
                return sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[1], pLocal4->an1C4[1], pLocal2, nLocal8, nLocal9, 0);
            }
            else if (pLocal4->an1C4[0] >= 0 && pLocal11 && nLocal1 < pLocal4->anBA[(unsigned long long)(unsigned int)nLocal5])
                return sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal11, nLocal8, nLocal9, 0);
        }
        if (pLocal4->an1C4[3] >= 0 && pArg1->nFrame > pLocal6->n4C)
        {
            pLocal6->n4C = pLocal4->anA8[(unsigned long long)(unsigned int)nLocal5] + pArg1->nFrame;
            return sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[3], pLocal4->an1C4[3], pLocal2, nLocal8, nLocal9, 0);
        }
        if (pLocal4->an1C4[2] >= 0 && pLocal11 && nLocal1 < pLocal4->anBA[(unsigned long long)(unsigned int)nLocal5])
            return sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[2], pLocal4->an1C4[2], pLocal11, nLocal8, nLocal9, 0);
        if (nLocal7 == 0 && pLocal4->an1C4[1] >= 0 && pArg1->nFrame > pLocal6->n48 && nLocal1 < pLocal4->anB4[(unsigned long long)(unsigned int)nLocal5])
        {
            pLocal6->n48 = pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5] + pArg1->nFrame;
            return sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[1], pLocal4->an1C4[1], pLocal2, nLocal8, nLocal9, 0);
        }
        if (pLocal4->an1C4[4] >= 0)
            return sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[4], pLocal4->an1C4[4], pLocal2, nLocal8, nLocal9, 0);
    }
    return sub_0000000140CC8570(pArg1, pArg2, 4);
}
