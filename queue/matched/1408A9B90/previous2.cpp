// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2SkillsTxt;
struct UNIT;
struct Object_14057F5D0;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x18];
    int n5C;                                // 0x5C
    char _unk0x60[0x40];
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void sub_0000000140718050(UNIT*, int);   // 0x0000000140718050
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409DCC90(int*, int*);   // 0x00000001409DCC90
void sub_00000001409DCD40(void*, void*);   // 0x00000001409DCD40
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0490(UNIT*);   // 0x0000000140AF0490

// 0x00000001408A9B90
int sub_00000001408A9B90(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 1022 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pArg1, &nLocal3, &nLocal2))
        return 0;
    int nLocal4 = sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal1->an190[0], nArg2, nArg3);
    int nLocal5 = nLocal3 - UnitGetGameX(pArg1);
    int nLocal6 = nLocal2 - UnitGetGameY(pArg1);
    sub_00000001409DCC90(&nLocal5, &nLocal6);
    sub_00000001409DCD40(&nLocal5, &nLocal6);
    nLocal3 -= nLocal5 * nLocal4 / 2;
    nLocal2 -= nLocal6 * nLocal4 / 2;
    int nLocal7 = sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal1->an190[1], nArg2, nArg3);
    Object_14057F5D0 tLocal8;
    sub_000000014057F5D0(&tLocal8);
    memset(&tLocal8, 0, 152);
    tLocal8.n00 = 32;
    tLocal8.p08 = pArg1;
    tLocal8.p10 = pArg1;
    tLocal8.n3C = nArg2;
    tLocal8.n40 = nArg3;
    tLocal8.n20 = nMissile;
    tLocal8.n5C = nLocal7;
    for (int nLocal9 = 0; nLocal9 < nLocal4; ++nLocal9)
    {
        tLocal8.n2C = nLocal3;
        tLocal8.n30 = nLocal2;
        UNIT* pLocal10 = (UNIT*)sub_000000014061AB90(&tLocal8, 0);
        if (pLocal10)
            sub_0000000140718050(pLocal10, sub_0000000140AF0490(pLocal10));
        nLocal3 += nLocal5;
        nLocal2 += nLocal6;
    }
    if (StatsGetState_1409D1C80(pArg1, 12))
    {
        sub_00000001409F9160(pArg1, 8);
        UNITS_SetFrameCount(pArg1, 6);
    }
    return 1;
}
