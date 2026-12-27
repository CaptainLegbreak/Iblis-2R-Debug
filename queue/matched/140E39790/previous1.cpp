// Holy Freeze's pulse: state and stats for the paladin, then the cold on the units around him.
#include "D2Assert.h"
#include <cstring>

struct D2StatListStrc;
struct Object_1401B5340;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    char _unk0x80[0x4];
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x10];
    short wAuraEvent;                       // 0xB4
    char _unk0xB6[0x4];
    short awPassiveStat[14];                // 0xBA
    char _unk0xD6[0x2];
    int dwPassiveCalc[14];                  // 0xD8
    char _unk0x110[0x76];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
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

struct D2AuraPulseStrc
{
    int nState;                             // 0x00
    int nSkillId;                           // 0x04
    int nSkillLevel;                        // 0x08
    int nCastId;                            // 0x0C
    int nLength;                            // 0x10
    int anStat[14];                         // 0x14
    int anValue[14];                        // 0x4C
    int nApplied;                           // 0x84
    void* hStatList;                        // 0x88
    int n90;                                // 0x90
    void* pfnRemove;                        // 0x98
};
struct D2HolyFreezeStrc
{
    int nState;                             // 0x00
    int nSkillId;                           // 0x04
    int nSkillLevel;                        // 0x08
    int nCastId;                            // 0x0C
    int nLength;                            // 0x10
    int anStat[6];                          // 0x14
    int anValue[6];                         // 0x2C
    int nApplied;                           // 0x44
    int n48;                                // 0x48
    int bHasStats;                          // 0x4C
    D2DamageStrc* ptDamage;                 // 0x50
};
struct D2AuraCallbackStrc;
typedef int (*AuraCallback)(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);
int sub_0000000140E3A5A0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);   // 0x0000000140E3A5A0
void SKILLS_CurseStateCallback_HolyFreeze(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList);   // 0x0000000140E3BC40
int SKILLS_AuraCallback_HolyFreeze(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);   // 0x0000000140E3BCD0

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int SKILLS_GetManaCosts(unsigned char, int, int);   // 0x00000001409D69B0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140BF8520(D2GameStrc*, UNIT*, const D2SkillsTxt*, int, int);   // 0x0000000140BF8520
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
void sub_0000000140BF3D20(D2GameStrc*, UNIT*, AuraCallback, void*);   // 0x0000000140BF3D20
int sub_0000000140E3AFE0(UNIT*);   // 0x0000000140E3AFE0
int sub_0000000140BF1F90(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1F90
bool sub_0000000140BF4C70(D2GameStrc*, UNIT*, D2SkillsTxt*, int, int);   // 0x0000000140BF4C70
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int sub_0000000140BF6490(UNIT*, int);   // 0x0000000140BF6490

// 0x0000000140E39790
int sub_0000000140E39790(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 1836 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    int nManaCost = SKILLS_GetManaCosts(ptGame->gameVersion, nSkillId, nSkillLevel);
    int nMana = StatsGetCurrentStat(hUnit, 8, 0);
    int nLength = sub_0000000140BF8520(ptGame, hUnit, ptSkill, nSkillId, nSkillLevel) - ptGame->dwGameFrame + 1;
    D2AuraPulseStrc tPulse;
    memset(&tPulse, 0, sizeof(tPulse));
    tPulse.nSkillId = nSkillId;
    tPulse.nSkillLevel = nSkillLevel;
    tPulse.nCastId = GetUnitCastId(hUnit);
    tPulse.nLength = nLength;
    tPulse.nState = ptSkill->wAuraState;
    tPulse.pfnRemove = (void*)&SKILLS_CurseStateCallback_HolyFreeze;
    if (ptSkill->wAuraEvent > 0)
        tPulse.n90 = ptSkill->wAuraEvent;
    for (int i = 0; i < 14; ++i)
    {
        int nStat = ptSkill->awPassiveStat[i];
        tPulse.anStat[i] = nStat;
        if (UnitGetType(hUnit) != 0 || nMana >= nManaCost)
            tPulse.anValue[i] = sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkill->dwPassiveCalc[i], nSkillId, nSkillLevel);
    }
    sub_0000000140BF3D20(ptGame, hUnit, &sub_0000000140E3A5A0, &tPulse);
    if (!sub_0000000140E3AFE0(hUnit))
        return 1;
    D2HolyFreezeStrc tAura;
    memset(&tAura, 0, sizeof(tAura));
    tAura.nSkillId = nSkillId;
    tAura.nSkillLevel = nSkillLevel;
    tAura.nCastId = GetUnitCastId(hUnit);
    tAura.nLength = nLength;
    tAura.nState = ptSkill->wAuraTargetState;
#line 1884 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(ptSkill->wAuraTargetState >= -1 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion))
    {
        for (int i = 0; i < 6; ++i)
        {
            int nStat = ptSkill->awAuraStat[i];
            tAura.anStat[i] = nStat;
            if (nMana >= nManaCost)
            {
                tAura.anValue[i] = sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkill->dwAuraStatCalc[i], nSkillId, nSkillLevel);
                if (tAura.anValue[i])
                    tAura.bHasStats = 1;
            }
        }
    }
    D2DamageStrc tDamage = {};
    if (sub_0000000140BF1F90(hUnit, &tDamage, nSkillId, nSkillLevel))
    {
        tDamage.tTail.nHitClass |= 13;
        if (ptSkill->dwHitClass)
            tDamage.tTail.nHitClass = ptSkill->dwHitClass;
        tDamage.tHead.wResultFlags |= ptSkill->wResultFlags;
        tDamage.tHead.wResultFlags |= 32;
        tDamage.tHead.n00 |= ptSkill->dwHitFlags;
        tAura.ptDamage = &tDamage;
    }
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkill->dwAuraRangeCalc, nSkillId, nSkillLevel);
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel))
#line 1919 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, ptSkill->dwAuraFilter, (void*)&SKILLS_AuraCallback_HolyFreeze, &tAura, 0, (void*)__FILE__, __LINE__);
    if (nManaCost > 0 && UnitGetType(hUnit) == 0)
    {
        if (tAura.nApplied > 0)
        {
            SKILLS_GetPassiveState(hUnit, 85, 1);
            sub_0000000140BF6490(hUnit, nManaCost);
        }
        else
        {
            SKILLS_GetPassiveState(hUnit, 85, 0);
        }
    }
    return 1;
}
