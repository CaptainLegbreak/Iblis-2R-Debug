// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SkillsTxt;
struct Object_1401B5340;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short an68[1];                          // 0x68
    char _unk0x6A[0x126];
    int an190[1];                           // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
void sub_0000000140AF1CA0(void*, int);   // 0x0000000140AF1CA0
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350

// 0x0000000140E20420
int sub_0000000140E20420(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->an68[0];
#line 1093 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->nDataSet), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->nDataSet))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal3 = sub_0000000140AE7590(pArg1->nDataSet, (Object_1401B5340*)pArg2, pLocal1->an190[0], nArg3, nArg4);
    int nLocal4 = 0;
    int nLocal5 = 0;
    UNIT* pLocal6 = Validate(pArg1, pArg2);
    if (pLocal6)
    {
        int nLocal7 = UnitGetGameX(pLocal6);
        nLocal4 = nLocal7 - UnitGetGameX(pArg2);
        int nLocal8 = UnitGetGameY(pLocal6);
        nLocal5 = nLocal8 - UnitGetGameY(pArg2);
    }
    UNIT* pLocal9 = sub_0000000140BF0E50(pArg1, nLocal2, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), nLocal4, nLocal5, 0, 0, 0);
    if (!pLocal9)
        return 0;
    sub_0000000140AF1CA0(pLocal9, nLocal3);
    return 1;
}
