// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_000000014089CE10(void*, int, int, int, int, int, int, int);   // 0x000000014089CE10
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014089C3A0
int sub_000000014089C3A0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsDruid.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal2 = sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal1->an190[0], nArg2, nArg3);
    if (nLocal2 <= 0)
        return 0;
    return sub_000000014089CE10(pArg1, nLocal2, nMissile, nArg2, nArg3, 256, 0, 1);
}
