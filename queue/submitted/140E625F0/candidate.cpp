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
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_00000001409D9CC0(void*, void*);   // 0x00000001409D9CC0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
UNIT* sub_0000000140BF1240(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF1240
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350

// 0x0000000140E625F0
int sub_0000000140E625F0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = Validate(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal3 = sub_00000001409D9CC0(pArg2, &nArg4);
    if (nLocal3 == 0 || nLocal3 == 31)
    {
        nLocal3 = pLocal1->an68[0];
#line 2470 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(pArg1->nDataSet), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
        if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(pArg1->nDataSet))
            return 0;
        Record_1400C5F30* pLocal4 = sub_00000001403A81B0(pArg1->nDataSet, nLocal3);
        if (!pLocal4)
            return 0;
        if (pLocal1->an24[0] & gdwBitMasks[1])
        {
            int nLocal5 = GetUnitCastId(pArg2);
            int nLocal6 = nArg4;
            sub_0000000140BF1240(pArg1, nLocal3, pArg2, nArg3, nLocal6, nLocal5, 0, 0, 0, 0, 0);
        }
        else
        {
            int nLocal7 = GetUnitCastId(pArg2);
            int nLocal8 = nArg4;
            sub_0000000140BF0E50(pArg1, nLocal3, pArg2, nArg3, nLocal8, nLocal7, 0, 0, 0, 0, 0);
        }
    }
    else
    {
        Record_1400C5F30* pLocal9 = sub_00000001403A81B0(pArg1->nDataSet, nLocal3);
        if (!pLocal9)
            return 0;
        int nLocal10 = GetUnitCastId(pArg2);
        int nLocal11 = nArg4;
        sub_0000000140BF0E50(pArg1, nLocal3, pArg2, nArg3, nLocal11, nLocal10, 0, 0, 0, 0, 0);
    }
    return 1;
}
