// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
    char _unk0x142[0x2A];
    int an16C[1];                           // 0x16C
};
struct D2SkillStrc
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    int nParam1;                            // 0x24
};

extern int g_0000000145C80160[];   // 0x0000000145C80160
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void sub_000000014071F750(void*, int, void*, int, int, int, int, unsigned char, int);   // 0x000000014071F750
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014071F930(D2SkillsTxt*, UNIT*);   // 0x000000014071F930
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409EAAD0(void*, int, int, int);   // 0x00000001409EAAD0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014071CDA0
int sub_000000014071CDA0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 989 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = pLocal2;
    int nLocal4 = sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal1->an16C[0], nArg2, nArg3);
    int nLocal5 = pLocal3->nParam1;
    ++pLocal3->nParam1;
    int nLocal6 = nLocal5;
    if (nLocal6 < nLocal4)
        return 0;
    pLocal3->nParam1 = 0;
    int nLocal7;
    int nLocal8;
    if (!sub_0000000140704960(pArg1, &nLocal7, &nLocal8))
        return 0;
    int nLocal9 = nLocal8;
    int nLocal10 = nLocal7;
    D2DynamicPathStrc* pLocal11 = sub_00000001409F41F0(pArg1);
    sub_00000001409EAAD0(pLocal11, nLocal10, nLocal9, 0);
    sub_000000014071F750(pArg1, nMissile, &g_0000000145C80160[0], nLocal7, nLocal8, nArg2, nArg3, 1, pLocal2->n20);
    ++pLocal2->n20;
    sub_000000014071F930((D2SkillsTxt*)pLocal1, pArg1);
    return 1;
}
