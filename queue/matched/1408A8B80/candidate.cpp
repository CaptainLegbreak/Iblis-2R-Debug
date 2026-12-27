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
    char _unk0x142[0x2A];
    int an16C[1];                           // 0x16C
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void sub_00000001408AABC0(void*, int, int, int, int, int);   // 0x00000001408AABC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001408AAD50(UNIT*, int, int, int, int);   // 0x00000001408AAD50
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001408A8B80
int sub_00000001408A8B80(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal3 = pLocal2->an140[0];
#line 472 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT_TEXT(nLocal3 >= -1 && nLocal3 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= -1 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1))
        sub_00000001408AAD50(pArg1, nLocal3, nArg2, nArg3, 0);
    nLocal3 = pLocal2->an140[1];
#line 479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT_TEXT(nLocal3 >= -1 && nLocal3 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= -1 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1))
    {
        int nLocal4 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an16C[0], nArg2, nArg3);
        sub_00000001408AABC0(pArg1, nLocal3, nLocal4, nArg2, nArg3, GetUnitCastId(pArg1));
    }
    return 1;
}
