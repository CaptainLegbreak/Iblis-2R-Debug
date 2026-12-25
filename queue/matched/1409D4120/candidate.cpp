// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_1409D5AE0;
struct Object_1409E4400;
struct Object_1409E4400_1;
struct UNIT;
struct Object_1409D4120;
struct Object_1409D4120_1;
struct Object_1409D4120
{
    char _unk0x00[0xB4];
    short nB4;                          // 0xB4
    unsigned char nB6;                  // 0xB6
    char _unk0xB7[0x1];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x1];
    unsigned short aBA[15];
    int aD8[1];
};
struct Object_1409D4120_1
{
    unsigned short n00;                 // 0x00
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
void* sub_00000001409DD990(D2UnitStrc*, int, int);   // 0x00000001409DD990
void* sub_00000001409E4400(Object_1409E4400*, Object_1409E4400_1*);   // 0x00000001409E4400
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590

// 0x00000001409D4120
void SKILLS_RefreshSkill(void* pArg1, int nArg2, unsigned char nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1409D4120* pLocal2 = (Object_1409D4120*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2 || pLocal2->nB4 <= 0)
    {
        return;
    }
#line 478 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal2->nB4 < DataTablesGetNumStates(nLocal1), "ptSkill->wPassiveState < DataTablesGetNumStates(ver)");
    if (pLocal2->nB4 >= DataTablesGetNumStates(nLocal1))
    {
        return;
    }
    void* pLocal3 = sub_00000001409D4A80(pArg1, nArg2, 0);
    if (!pLocal3)
    {
        sub_00000001409DD990((D2UnitStrc*)pArg1, pLocal2->nB4, 0);
        return;
    }
    int nLocal4 = SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pLocal3, 1, 0);
    void* pLocal5 = sub_00000001409DD990((D2UnitStrc*)pArg1, pLocal2->nB4, nLocal4);
    if (!pLocal5)
    {
        return;
    }
    if (!nArg3 && STATLIST_GetStatValue(nLocal1, (D2StatListStrc*)pLocal5, 351, 0) == nLocal4)
    {
        return;
    }
    int nLocal6 = 0;
    for (; nLocal6 < 14; ++nLocal6)
    {
        if ((short)pLocal2->aBA[nLocal6] < 0)
        {
            break;
        }
#line 509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT_TEXT((short)pLocal2->aBA[nLocal6] < DataTablesGetNumStats(nLocal1), "ptSkill->wPassiveStat[ii] < DataTablesGetNumStats(ver)");
        if ((short)pLocal2->aBA[nLocal6] >= DataTablesGetNumStats(nLocal1))
        {
            break;
        }
        int nLocal7 = sub_0000000140AE7590(nLocal1, pArg1, pLocal2->aD8[nLocal6], nArg2, nLocal4);
        unsigned short nLocal8 = 0;
        unsigned short nLocal9 = ((Object_1409D4120_1*)sub_00000001409E4400((Object_1409E4400*)(&pLocal2->nB6), (Object_1409E4400_1*)(&nLocal8)))->n00;
#line 521 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT_TEXT(nLocal9 <= 0x3FFF, "statParam <= SKILL_DUALWIELD_CLEAR_MASK");
        unsigned short nLocal10 = (unsigned short)(pLocal2->nB8 << 14);
        nLocal9 |= nLocal10;
        if (!nLocal9)
        {
            StatListSetStat(nLocal1, pLocal5, (short)pLocal2->aBA[nLocal6], nLocal7, 0);
        }
        else
        {
            StatListSetStat(nLocal1, pLocal5, (short)pLocal2->aBA[nLocal6], nLocal7, nLocal9);
        }
    }
    StatListSetStat(nLocal1, pLocal5, 350, nArg2, 0);
    StatListSetStat(nLocal1, pLocal5, 351, nLocal4, 0);
    sub_00000001409D1D40(pArg1, pLocal2->nB4, 1);
}
