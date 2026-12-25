// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct UNIT;

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void* sub_0000000140704FD0(UNIT*, int, int, int, int);   // 0x0000000140704FD0
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140AF1A20(void*, int);   // 0x0000000140AF1A20
void sub_0000000140AF21A0(void*, int);   // 0x0000000140AF21A0
void sub_0000000140AF4170(UNIT*, unsigned int);   // 0x0000000140AF4170

// 0x00000001408A9EE0
int sub_00000001408A9EE0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UNITS_GetDataSet((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 1090 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pArg1, &nLocal3, &nLocal2))
        return 0;
    UNIT* pLocal4 = (UNIT*)sub_0000000140704FD0(pArg1, nMissile, nArg2, nArg3, GetUnitCastId(pArg1));
    if (!pLocal4)
        return 0;
    sub_0000000140AF4170(pLocal4, 0);
    int nLocal5 = nLocal3 - UNITS_GetXPosition(pArg1);
    int nLocal6 = nLocal2 - UNITS_GetYPosition(pArg1);
    sub_0000000140AF1A20(pLocal4, -nLocal6);
    sub_0000000140AF21A0(pLocal4, nLocal5);
    return 1;
}
