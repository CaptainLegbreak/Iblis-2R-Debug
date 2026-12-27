// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x4F];
    short an74[1];                          // 0x74
    char _unk0x76[0x2A];
    short wAuraState;                       // 0xA0
    char _unk0xA2[0x9E];
    short an140[1];                         // 0x140
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x000000014089F2E0
int sub_000000014089F2E0(UNIT* pArg1, int nArg2)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!ptSkill)
        return -1;
    if (!(ptSkill->an24[0] & gdwBitMasks[2]))
        return ptSkill->an140[0];
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ver));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ver))
        return ptSkill->an140[0];
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
    D2_ASSERT_TEXT(ptSkill->an74[0] >= 0 && ptSkill->an74[0] < DataTablesGetNumStats(ver), "ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver)");
    if (ptSkill->an74[0] < 0 || ptSkill->an74[0] >= DataTablesGetNumStats(ver))
        return ptSkill->an140[0];
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, ptSkill->wAuraState);
    if (!pLocal1)
        return ptSkill->an140[0];
    int nLocal2 = STATLIST_GetStatValue(ver, pLocal1, ptSkill->an74[0], 0);
    nLocal2 = ((nLocal2 > 1 ? nLocal2 : 1) < 3 ? nLocal2 > 1 ? nLocal2 : 1 : 3) - 1;
    return ptSkill->an140[nLocal2];
}
