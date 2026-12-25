// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SkillsTxt;
struct Record_1400C5F30;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x43];
    short an68[1];                          // 0x68
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
bool sub_00000001405F7F20(void*, unsigned char);   // 0x00000001405F7F20
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
UNIT* sub_0000000140BF1240(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF1240
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350

// 0x0000000140E62050
int sub_0000000140E62050(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = Validate(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = pLocal1->an68[0];
#line 2366 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(pArg1->nDataSet), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(pArg1->nDataSet))
        return 0;
    bool bLocal4 = sub_00000001405F7F20(pArg2, 10);
    nLocal3 += bLocal4;
#line 2373 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT_TEXT(nLocal3 < DataTablesGetNumMissileStats(pArg1->nDataSet), "nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal3 >= DataTablesGetNumMissileStats(pArg1->nDataSet))
        return 0;
    Record_1400C5F30* pLocal5 = sub_00000001403A81B0(pArg1->nDataSet, nLocal3);
    if (!pLocal5)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    if (pLocal1->an24[0] & gdwBitMasks[1])
        sub_0000000140BF1240(pArg1, nLocal3, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 0, 0, 0, 0, 0);
    else
        sub_0000000140BF0E50(pArg1, nLocal3, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 0, 0, 0, 0, 0);
    return 1;
}
