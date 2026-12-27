// Energy Shield: takes a part of each kind of damage from the mana instead of the life, until the mana is gone.
#include "D2Assert.h"

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short wAuraState;                       // 0xA0
    char _unk0xA2[0xC0];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2C];
    int dwCalc[6];                          // 0x190
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    int nSkillId;                           // 0x08
    bool b0C;                               // 0x0C
    char _unk0x0D[0xB];
    int nPhysicalDamage;                    // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct DamageStats
{
    char _unk0x00[0xD8];

    DamageStats();   // 0x0000000140BC1330
};
struct DamageList
{
    char _unk0x00[0x28];

    DamageList();   // 0x0000000140BC1400
};
struct DamageTail
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int nHitClass;                          // 0x2C
    bool b30;                               // 0x30
    unsigned char b31;                      // 0x31
    char _unk0x32[0x2];
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct D2DamageStrc
{
    DamageHead tHead;                       // 0x00
    DamageStats tStats;                     // 0x40
    DamageTail tTail;                       // 0x118
    DamageList tList;                       // 0x158

    ~D2DamageStrc();   // 0x0000000140BC19B0
};

struct D2ShieldedStrc
{
    int* pnDamage;                          // 0x00
    int bAlways;                            // 0x08
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
unsigned char sub_00000001409FBDE0(void*, int, int);   // 0x00000001409FBDE0
// iblis: differs it gives a direction, not a truth value
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
unsigned char sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
// iblis: differs it gives a direction, not a truth value
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409160B0_Forward(UNIT*, void*);   // 0x00000001409160B0
void sub_00000001409147C0(unsigned char, D2StatListStrc*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0

// 0x0000000140E21C20
int sub_0000000140E21C20(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hAttacker, void* ptData, int nEventSkill, int nEventLevel)
{
#line 1333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
#line 1338 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return 0;
    D2DamageStrc* ptDamage = (D2DamageStrc*)ptData;
    D2ShieldedStrc atShielded[] = {
        { &ptDamage->tHead.nPhysicalDamage, 0 },
        { &ptDamage->tHead.n20, 0 },
        { &ptDamage->tHead.n2C, 0 },
        { &ptDamage->tHead.n34, 0 },
        { &ptDamage->tHead.n30, 0 },
        { &ptDamage->tTail.n08, 1 },
        { &ptDamage->tTail.n0C, 1 },
        { &ptDamage->tTail.n10, 1 },
    };
    const int nShielded = 8;
    int nSkillId = nEventSkill;
    int nLevel = nEventLevel;
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 1365 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
    if (!hStatList)
        return 0;
    int nPercent = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[0], nSkillId, nLevel);
    if (nPercent <= 0)
        return 0;
    int nMana = StatsGetCurrentStat(hUnit, 8, 0);
    int nManaPerDamage = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[1], nSkillId, nLevel);
    if (nManaPerDamage <= 0)
        nManaPerDamage = 1;
    int bByMonster = 1;
    if (hAttacker && (UnitGetType(hAttacker) != 1 || MONSTERS_GetHirelingAct(hAttacker)))
        bByMonster = 0;
    int nTaken = 0;
    int nManaUsed = 0;
    for (int i = 0; i < nShielded; ++i)
    {
        if (atShielded[i].bAlways && !bByMonster)
            continue;
        int* pnDamage = atShielded[i].pnDamage;
        if (*pnDamage <= 0)
            continue;
#line 1410 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
        int nShield = sub_000000014040F460(*pnDamage, nPercent, 100, __FILE__, __LINE__);
#line 1411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
        int nMost = sub_000000014040F460(nMana, 16, nManaPerDamage, __FILE__, __LINE__);
        nShield = nShield < nMost ? nShield : nMost;
#line 1413 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
        int nCost = sub_000000014040F460(nShield, nManaPerDamage, 16, __FILE__, __LINE__);
        nManaUsed += nCost;
        *pnDamage -= nShield;
        nTaken += nShield;
        nMana -= nCost;
        nMana = nMana > 0 ? nMana : 0;
    }
    nMana = nMana > 0 ? nMana : 0;
    STATLIST_SetUnitStat(hUnit, 8, nMana, 0);
    if (hAttacker && hUnit && nTaken > 0 && ptSkill->wPrgOverlay >= 0 && ptSkill->wPrgOverlay <= DataTablesGetNumOverlays(ptGame->gameVersion))
    {
        int nDirection = sub_00000001409FBDE0(hUnit, UnitGetGameX(hAttacker), UnitGetGameY(hAttacker));
        nDirection = sub_0000000140ADBB00(nDirection);
        int nOverlay = ptSkill->wPrgOverlay + nDirection;
        UNITS_SetOverlay(hUnit, nOverlay, 0);
    }
    if (nMana <= 0)
    {
        hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
        if (hStatList)
        {
            sub_00000001409160B0_Forward(hUnit, hStatList);
            sub_00000001409147C0(ptGame->gameVersion, (D2StatListStrc*)hStatList);
        }
        else
        {
            SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 0);
        }
    }
    return 1;
}
