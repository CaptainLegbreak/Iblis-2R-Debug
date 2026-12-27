// Iron Maiden's kind of event: a part of the damage the cursed unit deals comes back to it.
#include "D2Assert.h"

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct Object_140C9ED20;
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
    char _unk0x00[0xA2];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0xE2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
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
    char _unk0x10[0x4];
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

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140914810(D2StatListStrc*);   // 0x0000000140914810
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140914850(D2StatListStrc*);   // 0x0000000140914850
// iblis: differs the types here are placeholders, and the code is the same
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nArg4, D2DamageStrc* ptDamage);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C1F9A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E2F7C0
int sub_0000000140E2F7C0(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, D2DamageStrc* ptEventDamage, int nEventSkill, int nEventLevel, int nEventCast)
{
    if (!hTarget || !hUnit)
        return 0;
    if (UnitGetType(hUnit) != 0 && UnitGetType(hUnit) != 1)
        return 0;
    if (UnitIsDead(hUnit))
        return 0;
    if (!ptEventDamage)
        return 0;
    int nSkillId = nEventSkill;
    int nLevel = nEventLevel;
    int nCastId = nEventCast;
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 2671 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(nLevel > 0);
    if (nLevel < 0)
        nLevel = 1;
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    if (!StatsGetState_1409D1C80(hUnit, ptSkill->wAuraTargetState))
        return 0;
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraTargetState);
    if (!hStatList)
        return 0;
    D2DamageStrc* ptDamage = ptEventDamage;
    UNIT* hOwner = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, sub_0000000140914810((D2StatListStrc*)hStatList), sub_0000000140914850((D2StatListStrc*)hStatList));
    int nReflected = 0;
    int nBonus = 0;
    if (ptDamage->tHead.nPhysicalDamage > 0)
    {
        if (UnitGetType(hUnit) == 0 || MONSTERS_GetHirelingAct(hUnit))
        {
            if (UnitGetType(hTarget) == 0)
            {
#line 2701 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
                nReflected = sub_000000014040F460(ptDamage->tHead.nPhysicalDamage, sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwCalc[1], nSkillId, nLevel), 100, __FILE__, __LINE__);
            }
            else
            {
#line 2705 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
                nReflected = sub_000000014040F460(ptDamage->tHead.nPhysicalDamage, sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwCalc[2], nSkillId, nLevel), 100, __FILE__, __LINE__);
            }
        }
        else
        {
#line 2710 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
            nReflected = sub_000000014040F460(ptDamage->tHead.nPhysicalDamage, sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwCalc[0], nSkillId, nLevel), 100, __FILE__, __LINE__);
        }
    }
    nBonus = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwCalc[3], nSkillId, nLevel) << 8;
    int nTotal = nReflected + nBonus;
    if (nTotal <= 0)
        return 0;
    D2DamageStrc tDamage = {};
    tDamage.tHead.nPhysicalDamage = nTotal;
    tDamage.tHead.wResultFlags |= ptSkill->wResultFlags;
    tDamage.tHead.wResultFlags |= 32;
    tDamage.tHead.n00 |= ptSkill->dwHitFlags;
    tDamage.tTail.nHitClass = ptSkill->dwHitClass;
    int nOldCastId = GetUnitCastId(hTarget);
    sub_00000001409F65C0((UNIT*)hTarget, nCastId);
    SUNITDMG_ExecuteEvents(ptGame, hTarget, hUnit, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(ptGame, hTarget, hUnit, &tDamage);
    sub_00000001409F65C0((UNIT*)hTarget, nOldCastId);
    return 1;
}
