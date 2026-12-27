// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct Object_14089E9B0;
struct Object_14089E9B0
{
    char _unk0x00[0x24];
    unsigned char a24[80];
    unsigned short a74[22];
    short nA0;                          // 0xA0
    char _unk0xA2[0xC0];
    short n162;                         // 0x162
    short n164;                         // 0x164
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* UnitGetEnemy(void*);   // 0x000000014039EF70
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x000000014089E9B0
int sub_000000014089E9B0(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14089E9B0* pLocal2 = (Object_14089E9B0*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    void* pLocal3 = UnitGetEnemy(pArg1);
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    void* pLocal7 = 0;
    if (!(pLocal2->a24[0] & ((int*)gdwBitMasks)[2]))
    {
        nLocal4 = pLocal2->n162;
        nLocal5 = pLocal2->n164;
        goto L_89ED21;
    }
#line 870 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
    D2_ASSERT_TEXT(pLocal2->nA0 >= 0 && pLocal2->nA0 < DataTablesGetNumStates(nLocal1), "ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ver)");
    if (pLocal2->nA0 < 0 || pLocal2->nA0 >= DataTablesGetNumStates(nLocal1))
    {
        nLocal4 = pLocal2->n162;
        nLocal5 = pLocal2->n164;
        goto L_89ED21;
    }
#line 877 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
    D2_ASSERT_TEXT((short)pLocal2->a74[0] >= 0 && (short)pLocal2->a74[0] < DataTablesGetNumStats(nLocal1), "ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver)");
    if ((short)pLocal2->a74[0] < 0 || (short)pLocal2->a74[0] >= DataTablesGetNumStats(nLocal1))
    {
        nLocal4 = pLocal2->n162;
        nLocal5 = pLocal2->n164;
        goto L_89ED21;
    }
    pLocal7 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, pLocal2->nA0);
    if (!pLocal7)
    {
        nLocal4 = pLocal2->n162;
        nLocal5 = pLocal2->n164;
        goto L_89ED21;
    }
    nLocal6 = STATLIST_GetStatValue(nLocal1, (D2StatListStrc*)pLocal7, (short)pLocal2->a74[0], 0);
    nLocal6 = ((nLocal6 > 1 ? nLocal6 : 1) < 3 ? (nLocal6 > 1 ? nLocal6 : 1) : 3) - 1;
    nLocal4 = pLocal2->n162 + nLocal6;
    nLocal5 = pLocal2->n164 + nLocal6;
L_89ED21:;
    sub_000000014053BCA0(pLocal3, nLocal4, 2, 0, 0, 0, 0);
    sub_0000000140601530(nLocal5, (UNIT*)pArg1, 0, 0, 0);
    return 1;
}
