// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short an68[1];                          // 0x68
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140B01F60(unsigned char, int, int);   // 0x0000000140B01F60
void sub_0000000140BF3390(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BF3390
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350

// 0x0000000140E61560
int sub_0000000140E61560(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->an68[0];
#line 2115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->nDataSet), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->nDataSet))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    UNIT* pLocal3 = Validate(pArg1, pArg2);
    if (!pLocal3)
        return 0;
    int nLocal4 = sub_0000000140B01F60(pArg1->nDataSet, nLocal2, nArg4);
    sub_0000000140BF3390(pArg1, pArg2, pArg2, nLocal2, nArg3, nArg4, GetUnitCastId(pArg2), nLocal4);
    return 1;
}
