// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct UNIT;
struct Object_1409D5AE0;
struct Object_140E4DE70_1;
struct Object_140E4DE70_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x74];
    short an74[1];                          // 0x74
    char _unk0x76[0xE8];
    short n15E;                             // 0x15E
    char _unk0x160[0x30];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140E4DE70
void sub_0000000140E4DE70(D2GameStrc* pArg1, UNIT* pArg2, D2StatListStrc* pArg3, Object_140E4DE70_1* pArg4)
{
    int nLocal1 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pArg3, 350, 0);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    int nLocal4 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pArg3, 351, 0);
    int nLocal5 = SkillsGetLevel(pArg2, (Object_1409D5AE0*)sub_00000001409D4A80(pArg2, nLocal1, 0), 1, 0);
    if (nLocal5 > nLocal4)
        nLocal4 = nLocal5;
    if (nLocal4 <= 0)
        return;
#line 344 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT_TEXT(pLocal3->an74[0] >= 0 && pLocal3->an74[0] < DataTablesGetNumStats(nLocal2), "ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver)");
    if (pLocal3->an74[0] < 0 || pLocal3->an74[0] >= DataTablesGetNumStats(nLocal2))
        return;
    int nLocal6 = STATLIST_GetStatValue(nLocal2, pArg3, pLocal3->an74[0], 0);
    if (nLocal6 <= 0)
        return;
    int nLocal7 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal3->an190[0], nLocal1, nLocal4);
    pArg4->n1C = nLocal7 * nLocal6 + pArg4->n1C;
    UNIT* pLocal8 = SUNIT_GetTargetUnit(SUNIT_GetGameFromUnit(pArg2), pArg2);
    if (pLocal8 && pLocal3->n15E > 0 && pLocal3->n15E < DataTablesGetNumOverlays(nLocal2))
        UNITS_SetOverlay(pLocal8, pLocal3->n15E, 0);
}
