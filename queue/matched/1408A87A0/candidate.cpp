// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0

// 0x00000001408A87A0
int sub_00000001408A87A0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = pLocal2->an140[0];
#line 309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT_TEXT(nLocal3 >= -1 && nLocal3 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= -1 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
        return 1;
    int nLocal4 = GetUnitCastId(pArg1);
    int nLocal5 = UnitGetGameY(pArg1);
    int nLocal6 = UnitGetGameX(pArg1);
    sub_000000014061BCA0(pArg1, nLocal3, nLocal6, nLocal5, nArg2, nArg3, nLocal4, 0, 0);
    return 1;
}
