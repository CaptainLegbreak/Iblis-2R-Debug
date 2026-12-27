// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct D2StatListStrc;
struct UNIT;
struct Object_1409D5AE0;
struct Object_140BF7980;
struct D2GameStrc;
struct Object_140E4E6E0_1;
struct Object_140E4E6E0_1
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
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
    char _unk0x76[0x11A];
    int an190[1];                           // 0x190
    char _unk0x194[0xF0];
    unsigned char n284;                     // 0x284
};
struct Object_140BF7980
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    char _unk0x06[0x12];
    int n18;                                // 0x18
    char _unk0x1C[0xFC];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int sub_0000000140860CA0(unsigned char, int);   // 0x0000000140860CA0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF1F90(void*, void*, int, int);   // 0x0000000140BF1F90
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140BF7980(UNIT*, Object_140BF7980*, int, int, int, int*, int*);   // 0x0000000140BF7980

// 0x0000000140E4E6E0
void sub_0000000140E4E6E0(D2GameStrc* pArg1, UNIT* pArg2, D2StatListStrc* pArg3, Object_140BF7980* pArg4)
{
    int nLocal1 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pArg3, 350, 0);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal1);
    if (!pLocal2)
        return;
    int nLocal3 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pArg3, 351, 0);
    int nLocal4 = SkillsGetLevel(pArg2, (Object_1409D5AE0*)sub_00000001409D4A80(pArg2, nLocal1, 0), 1, 0);
    if (nLocal4 > nLocal3)
        nLocal3 = nLocal4;
    if (nLocal3 <= 0)
        return;
#line 507 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT_TEXT(pLocal2->an74[0] >= 0 && pLocal2->an74[0] < DataTablesGetNumStats(pArg1->gameVersion), "ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion)");
    if (pLocal2->an74[0] < 0 || pLocal2->an74[0] >= DataTablesGetNumStats(pArg1->gameVersion))
        return;
    int nLocal5 = pLocal2->an74[0];
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg2);
    int nLocal7 = STATLIST_GetStatValue(nLocal6, pArg3, nLocal5, 0);
    if (nLocal7 <= 0)
        return;
    sub_0000000140BF1F90(pArg2, pArg4, nLocal1, nLocal3);
    if (pLocal2->n284 == 4)
    {
        Object_140E4E6E0_1 tLocal8;
        if ((tLocal8.n00 = nLocal7) != 3)
        {
        }
        else
        {
            int nLocal9 = sub_0000000140860CA0(pArg1->gameVersion, nLocal1);
            if (nLocal9 != 0)
            {
                pArg4->n11C = pArg4->n118 / nLocal9 + pArg4->n11C;
                pArg4->n118 = pArg4->n118;
            }
        }
    }
    pArg4->n04 |= 0x4000;
    int nLocal10 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal2->an190[0], nLocal1, nLocal3);
    if (nLocal10 > 0)
    {
        nLocal10 = nLocal10 < 100 ? nLocal10 : 100;
        int nLocal11 = (int)sub_000000014040F460(pArg4->n18, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp", 539);
        nLocal11 = nLocal11 < pArg4->n18 ? nLocal11 : pArg4->n18;
        pArg4->n18 -= nLocal11;
        sub_0000000140BF7980(pArg2, pArg4, pLocal2->n284, nLocal11, 0, nullptr, nullptr);
    }
}
