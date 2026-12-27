// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    unsigned int nParam1;                   // 0x24
};
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
};

extern int g_0000000145C80040[];   // 0x0000000145C80040
int sub_0000000140369110();   // 0x0000000140369110
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void sub_000000014071F750(void*, int, void*, int, int, int, int, unsigned char, int);   // 0x000000014071F750
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409EAAD0(void*, int, int, int);   // 0x00000001409EAAD0
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x000000014071C680
int sub_000000014071C680(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return 0;
    if (pLocal1->nParam1 > sub_0000000140369110())
        return 0;
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal2)
        return 0;
    int nMissile1 = pLocal2->an140[0];
#line 780 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile1 >= 0 && nMissile1 < DataTablesGetNumMissileStats(ver));
    if (nMissile1 < 0 || nMissile1 >= DataTablesGetNumMissileStats(ver))
        return 0;
    int nLocal3 = pLocal2->an140[1];
    if (nMissile1 < 0 || nMissile1 >= DataTablesGetNumMissileStats(ver))
        nLocal3 = 0;
    int nLocal4;
    int nLocal5;
    if (!sub_0000000140704960(pArg1, &nLocal4, &nLocal5))
        return 0;
    int nLocal6 = nLocal5;
    int nLocal7 = nLocal4;
    D2DynamicPathStrc* pLocal8 = sub_00000001409F41F0(pArg1);
    sub_00000001409EAAD0(pLocal8, nLocal7, nLocal6, 0);
    int nLocal9 = nMissile1;
    if (nLocal3 > 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 2))
        nLocal9 = nLocal3;
    sub_000000014071F750(pArg1, nLocal9, &g_0000000145C80040[0], nLocal4, nLocal5, nArg2, nArg3, 0, pLocal1->n20);
    ++pLocal1->n20;
    pLocal1->nParam1 = sub_0000000140369110() + 120;
    return 1;
}
