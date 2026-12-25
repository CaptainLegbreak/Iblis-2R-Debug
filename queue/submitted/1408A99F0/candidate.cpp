// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_00000001409F5730(void*, int, int);   // 0x00000001409F5730
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0

// 0x00000001408A99F0
int sub_00000001408A99F0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = pLocal2;
    int nLocal4 = pLocal3->nParam1;
    int nLocal5 = pLocal3->n28;
    if (nLocal4 == 0 || nLocal5 == 0)
        return 0;
    sub_00000001409F5730(pArg1, nLocal4, nLocal5);
    int nMissile = pLocal1->an140[0];
#line 809 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 1;
    sub_000000014061BCA0(pArg1, nMissile, nLocal4, nLocal5, nArg2, nArg3, GetUnitCastId(pArg1), 0, 0);
    return 1;
}
