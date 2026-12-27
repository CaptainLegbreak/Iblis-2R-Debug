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
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0xC];
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
    char _unk0x142[0x4E];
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
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014071DA80
int sub_000000014071DA80(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 1269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pArg1, &nLocal3, &nLocal2))
        return 0;
    int nLocal4 = UnitGetGameX(pArg1);
    int nLocal5 = UnitGetGameY(pArg1);
    int nLocal6 = nLocal3 - nLocal4;
    int nLocal7 = nLocal2 - nLocal5;
    if (nLocal6 == 0 && nLocal7 == 0)
        return 0;
    int nLocal8 = 2;
    int nLocal9 = 0;
    int nLocal10 = 0;
    if (nLocal6 < 0 && nLocal7 < 0)
    {
        nLocal9 = nLocal8;
        nLocal10 = -nLocal8;
    }
    else if (nLocal6 == 0 && nLocal7 < 0)
        nLocal9 = nLocal8;
    else if (nLocal6 > 0 && nLocal7 < 0)
    {
        nLocal9 = nLocal8;
        nLocal10 = nLocal8;
    }
    else if (nLocal6 > 0 && nLocal7 == 0)
        nLocal10 = nLocal8;
    else if (nLocal6 > 0 && nLocal7 > 0)
    {
        nLocal9 = -nLocal8;
        nLocal10 = nLocal8;
    }
    else if (nLocal6 == 0 && nLocal7 > 0)
        nLocal9 = -nLocal8;
    else if (nLocal6 < 0 && nLocal7 > 0)
    {
        nLocal9 = -nLocal8;
        nLocal10 = -nLocal8;
    }
    else if (nLocal6 < 0 && nLocal7 == 0)
        nLocal10 = -nLocal8;
    int nLocal11 = sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal1->an190[0], nArg2, nArg3);
    nLocal6 -= nLocal9 * (nLocal11 / 2);
    nLocal7 -= nLocal10 * (nLocal11 / 2);
    Object_14057F5D0 tLocal12;
    sub_000000014057F5D0(&tLocal12);
    memset(&tLocal12, 0, 152);
    tLocal12.n00 = 3;
    for (int nLocal13 = 0; nLocal13 < nLocal11; ++nLocal13)
    {
        tLocal12.p08 = pArg1;
        tLocal12.n2C = nLocal6;
        tLocal12.n30 = nLocal7;
        tLocal12.n24 = nLocal4 + nLocal6 / 6;
        tLocal12.n28 = nLocal5 + nLocal7 / 6;
        tLocal12.n40 = nArg3;
        tLocal12.n20 = nMissile;
        sub_000000014061AB90(&tLocal12, 0);
        nLocal6 += nLocal9;
        nLocal7 += nLocal10;
    }
    return 1;
}
