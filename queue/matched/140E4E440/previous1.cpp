// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct D2StatListStrc;
struct Object_1409D5AE0;
struct Object_140E4E440;
struct UNIT;
struct Object_140E4E440
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    char _unk0x06[0x112];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
};
struct D2SkillsTxt
{
    char _unk0x00[0x74];
    short an74[1];                          // 0x74
    char _unk0x76[0x20E];
    unsigned char n284;                     // 0x284
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int sub_0000000140899E90(unsigned char, int);   // 0x0000000140899E90
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140BF1F90(void*, void*, int, int);   // 0x0000000140BF1F90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E4E440
void sub_0000000140E4E440(UNIT* pArg1, D2StatListStrc* pArg2, Object_140E4E440* pArg3)
{
    int nLocal1 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), pArg2, 350, 0);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    int nLocal4 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), pArg2, 351, 0);
    int nLocal5 = SkillsGetLevel(pArg1, (Object_1409D5AE0*)sub_00000001409D4A80(pArg1, nLocal1, 0), 1, 0);
    if (nLocal5 > nLocal4)
        nLocal4 = nLocal5;
    if (nLocal4 <= 0)
        return;
#line 451 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT_TEXT(pLocal3->an74[0] >= 0 && pLocal3->an74[0] < DataTablesGetNumStats(nLocal2), "ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver)");
    if (pLocal3->an74[0] < 0 || pLocal3->an74[0] >= DataTablesGetNumStats(nLocal2))
        return;
    int nLocal6 = pLocal3->an74[0];
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal8 = STATLIST_GetStatValue(nLocal7, pArg2, nLocal6, 0);
    if (nLocal8 <= 0)
        return;
    sub_0000000140BF1F90(pArg1, pArg3, nLocal1, nLocal4);
    if (pLocal3->n284 == 4)
    {
        int nLocal9;
        switch (nLocal8)
        {
        case 2:
        case 3:
            nLocal9 = sub_0000000140899E90(nLocal2, nLocal1);
            if (nLocal9 != 0)
            {
                pArg3->n11C = pArg3->n118 / nLocal9 + pArg3->n11C;
                pArg3->n118 = pArg3->n118;
            }
        }
    }
    pArg3->n04 |= 0x4000;
}
