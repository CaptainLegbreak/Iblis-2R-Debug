// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct D2StatListStrc;
struct Object_1401B5340;
struct Object_1409D5AE0;
struct Object_140E4E130;
struct Object_140E4E130_1;
struct UNIT;
struct Object_140E4E130_1
{
    char _unk0x00[0x120];
    int n120;                               // 0x120
    int n124;                               // 0x124
};
struct Object_140E4E130
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x74];
    short an74[1];                          // 0x74
    char _unk0x76[0x11A];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590

// 0x0000000140E4E130
void sub_0000000140E4E130(Object_140E4E130* pArg1, UNIT* pArg2, D2StatListStrc* pArg3, Object_140E4E130_1* pArg4)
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
#line 395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT_TEXT(pLocal3->an74[0] >= 0 && pLocal3->an74[0] < DataTablesGetNumStats(nLocal2), "ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver)");
    if (pLocal3->an74[0] < 0 || pLocal3->an74[0] >= DataTablesGetNumStats(nLocal2))
        return;
    int nLocal6 = pLocal3->an74[0];
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg2);
    int nLocal8 = STATLIST_GetStatValue(nLocal7, pArg3, nLocal6, 0);
    if (nLocal8 <= 0)
        return;
    int nLocal9 = sub_0000000140AE7590(pArg1->n106, (Object_1401B5340*)pArg2, pLocal3->an190[0], nLocal1, nLocal4);
    switch (nLocal8)
    {
    case 1:
        pArg4->n120 += nLocal9;
        break;
    case 2:
        pArg4->n120 += nLocal9;
        pArg4->n124 += nLocal9;
        break;
    case 3:
        pArg4->n120 += nLocal9 * 2;
        pArg4->n124 += nLocal9 * 2;
    }
}
