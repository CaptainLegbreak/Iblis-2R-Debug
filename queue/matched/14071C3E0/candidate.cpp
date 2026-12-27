// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0xB8];
    short an140[1];                         // 0x140
    char _unk0x142[0x2A];
    int an16C[1];                           // 0x16C
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_000000014061A630(void*, int, int, int, int, int, int, int, int, int);   // 0x000000014061A630
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014071C3E0
int sub_000000014071C3E0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 605 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pArg1, &nLocal2, &nLocal3))
        return 0;
    int nLocal4 = sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal1->dwAuraRangeCalc, nArg2, nArg3) - 6;
    nLocal4 = nLocal4 < 1 ? 1 : nLocal4;
    int nLocal5 = sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal1->an16C[0], nArg2, nArg3);
    int nLocal6 = GetUnitCastId(pArg1);
    int nLocal7 = nLocal3;
    int nLocal8 = nLocal2;
    sub_000000014061A630(pArg1, nLocal8, nLocal7, nLocal4, nMissile, nArg2, nArg3, nLocal6, nLocal5, 1);
    return 1;
}
