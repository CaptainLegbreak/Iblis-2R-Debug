// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140DDFAB0;
struct Object_140DDFAB0_1;
struct UNIT;
struct Object_140DDFAB0_1
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
};
struct Object_140DDFAB0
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
    char _unk0xA2[0xC0];
    short n162;                             // 0x162
};

int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
bool sub_00000001409FBDE0(void*, int, int);   // 0x00000001409FBDE0
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00

// 0x0000000140DDFAB0
int sub_0000000140DDFAB0(Object_140DDFAB0_1* ptGame, int nArg2, D2UnitStrc* hUnit, UNIT* pArg4, Object_140DDFAB0* ptData, int nArg6)
{
#line 1086 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
#line 1091 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return 0;
    Object_140DDFAB0* pLocal1 = ptData;
    int nLocal2 = nArg6;
    D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nLocal2);
    if (!ptSkill)
        return 0;
#line 1106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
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
    unsigned char nLocal8 = 0;
    if (nLocal7 > 0 && pLocal1->n18 > 0)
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
        nLocal8 = 1;
        StatListSetStat(ptGame->gameVersion, pLocal3, nLocal6, nLocal7, 0);
    }
    if (nLocal7 == 0)
    {
        SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 0);
        sub_00000001409160B0((UNIT*)hUnit, pLocal3);
        sub_00000001409147C0(ptGame->gameVersion, pLocal3);
    }
    else if (pArg4 && hUnit && nLocal8 && ptSkill->n162 >= 0 && ptSkill->n162 <= DataTablesGetNumOverlays(ptGame->gameVersion))
    {
        int nLocal9 = UnitGetGameY(pArg4);
        int nLocal10 = UnitGetGameX(pArg4);
        int nLocal11 = sub_00000001409FBDE0(hUnit, nLocal10, nLocal9);
        nLocal11 = sub_0000000140ADBB00((unsigned char)nLocal11);
        int nLocal12 = ptSkill->n162 + nLocal11;
        UNITS_SetOverlay(hUnit, nLocal12, 0);
    }
    return 1;
}
