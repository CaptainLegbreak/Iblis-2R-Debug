// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140E30140;
struct Object_140E30140_1;
struct UNIT;
struct Object_140E30140_1
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
};
struct Object_140E30140
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct D2SkillsTxt
{
    char _unk0x00[0x74];
    short an74[1];                          // 0x74
    char _unk0x76[0x2A];
    short wAuraState;                       // 0xA0
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int sub_000000014041DF40(int);   // 0x000000014041DF40
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40

// 0x0000000140E30140
int sub_0000000140E30140(Object_140E30140_1* ptGame, int nArg2, D2UnitStrc* hUnit, void* pArg4, Object_140E30140* ptData, int nArg6)
{
#line 2861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
#line 2866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return 0;
    Object_140E30140* pLocal1 = ptData;
    int nLocal2 = nArg6;
    D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nLocal2);
    if (!ptSkill)
        return 0;
#line 2881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState(hUnit, ptSkill->wAuraState);
    if (!pLocal3)
        return 0;
    int nLocal4 = ptSkill->an74[1];
    if (nLocal4 < 0 || nLocal4 >= DataTablesGetNumStats(ptGame->gameVersion))
        return 0;
    int nLocal5 = STATLIST_GetStatValue(ptGame->gameVersion, pLocal3, nLocal4, 0);
    if (nLocal5 <= 0)
        return 0;
    int nLocal6 = ptSkill->an74[0];
    if (nLocal6 < 0 || nLocal6 >= DataTablesGetNumStats(ptGame->gameVersion))
        return 0;
    int nLocal7 = STATLIST_GetStatValue(ptGame->gameVersion, pLocal3, nLocal6, 0);
    if (nLocal7 > 0)
    {
        if (nLocal7 <= pLocal1->n18)
        {
            pLocal1->n18 -= nLocal7;
            nLocal7 = 0;
        }
        else
        {
            nLocal7 -= pLocal1->n18;
            pLocal1->n18 = 0;
        }
        StatListSetStat(ptGame->gameVersion, pLocal3, nLocal6, nLocal7, 0);
    }
    if (nLocal7 != 0)
    {
        int nLocal8 = STATLIST_GetStatValue(ptGame->gameVersion, pLocal3, 84, 0);
        int nLocal9 = (int)sub_000000014040F460(nLocal7, 100, nLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0xB72);
        if (sub_000000014041DF40(nLocal9 - nLocal8) >= 5)
        {
            sub_00000001409D1D40(hUnit, ptSkill->wAuraState, 1);
            StatListSetStat(ptGame->gameVersion, pLocal3, 84, nLocal9, 0);
        }
    }
    else
    {
        STATES_ToggleState(hUnit, ptSkill->wAuraState, 0);
        sub_00000001409160B0((UNIT*)hUnit, pLocal3);
        sub_00000001409147C0(ptGame->gameVersion, pLocal3);
    }
    return 1;
}
