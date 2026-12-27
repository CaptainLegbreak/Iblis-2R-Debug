// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
    char _unk0x142[0x22];
    short n164;                             // 0x164
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0

// 0x00000001408A96A0
int sub_00000001408A96A0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    D2SkillStrc* pLocal4 = pLocal3;
    int nLocal5 = pLocal4->nParam1;
    int nLocal6 = pLocal4->n28;
    if (nLocal5 == 0 || nLocal6 == 0)
        return 0;
    int nLocal7 = pLocal2->an140[0];
#line 729 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT_TEXT(nLocal7 >= -1 && nLocal7 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= -1 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal7 >= 0 && nLocal7 < DataTablesGetNumMissileStats(nLocal1))
    {
        UNIT* pLocal8 = (UNIT*)sub_000000014061BCA0(pArg1, nLocal7, nLocal5, nLocal6, nArg2, nArg3, GetUnitCastId(pArg1), 0, 0);
        if (!pLocal8)
            return 0;
        if (pLocal2->n164 > 0)
            sub_0000000140601530(pLocal2->n164, pLocal8, 0, 0, 0);
    }
    nLocal7 = pLocal2->an140[1];
#line 743 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT_TEXT(nLocal7 >= -1 && nLocal7 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= -1 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal7 >= 0 && nLocal7 < DataTablesGetNumMissileStats(nLocal1))
        sub_000000014061BCA0(pArg1, nLocal7, nLocal5, nLocal6, nArg2, nArg3, GetUnitCastId(pArg1), 0, 0);
    return 1;
}
