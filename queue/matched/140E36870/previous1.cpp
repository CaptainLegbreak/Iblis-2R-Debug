// An aura's pulse: its state and stats for the unit itself, then for the units around it; the mana is paid when it reached one.
#include "D2Assert.h"
#include <cstring>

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
struct D2AuraCallbackStrc;
typedef int (*AuraCallback)(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);
int sub_0000000140E3A5A0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);   // 0x0000000140E3A5A0

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int SKILLS_GetManaCosts(unsigned char, int, int);   // 0x00000001409D69B0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140BF8520(D2GameStrc*, UNIT*, const D2SkillsTxt*, int, int);   // 0x0000000140BF8520
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void sub_0000000140BF3D20(D2GameStrc*, UNIT*, AuraCallback, void*);   // 0x0000000140BF3D20
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
bool sub_0000000140BF4C70(D2GameStrc*, UNIT*, D2SkillsTxt*, int, int);   // 0x0000000140BF4C70
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int sub_0000000140BF6490(UNIT*, int);   // 0x0000000140BF6490

// 0x0000000140E36870
int SKILLS_SrvDo065_BasicAura(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nManaCost = SKILLS_GetManaCosts(ptGame->gameVersion, nSkillId, nSkillLevel);
    int nMana = StatsGetCurrentStat(hUnit, 8, 0);
    D2AuraPulseStrc tPulse;
    memset(&tPulse, 0, sizeof(tPulse));
    tPulse.nSkillId = nSkillId;
    tPulse.nSkillLevel = nSkillLevel;
    tPulse.nCastId = GetUnitCastId(hUnit);
    tPulse.nLength = sub_0000000140BF8520(ptGame, hUnit, ptSkill, nSkillId, nSkillLevel) - ptGame->dwGameFrame + 1;
    if (ptSkill->wAuraEvent > 0)
        tPulse.n90 = ptSkill->wAuraEvent;
    if (UnitGetType(hUnit) != 0 || nMana >= nManaCost)
    {
        for (int i = 0; i < 6; ++i)
        {
            int nStat = ptSkill->awAuraStat[i];
            if (nStat < 0)
                break;
            tPulse.anStat[i] = nStat;
            tPulse.anValue[i] = sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkill->dwAuraStatCalc[i], nSkillId, nSkillLevel);
        }
    }
#line 552 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(ptSkill->wAuraState >= -1 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState > 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion))
    {
        tPulse.nState = ptSkill->wAuraState;
        sub_0000000140BF3D20(ptGame, hUnit, &sub_0000000140E3A5A0, &tPulse);
        if (tPulse.hStatList && nMana > nManaCost && ptSkill->wAuraEvent <= 0)
        {
            for (int i = 0; i < 14; ++i)
            {
                int nStat = ptSkill->awPassiveStat[i];
                int nValue = sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkill->dwPassiveCalc[i], nSkillId, nSkillLevel);
                if (nValue && nStat > 0 && nStat < DataTablesGetNumStats(ptGame->gameVersion))
                    StatListSetStat(ptGame->gameVersion, tPulse.hStatList, nStat, nValue, 0);
            }
        }
    }
#line 572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(ptSkill->wAuraTargetState >= -1 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 1;
    tPulse.nState = ptSkill->wAuraTargetState;
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkill->dwAuraRangeCalc, nSkillId, nSkillLevel);
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel))
#line 582 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, ptSkill->dwAuraFilter, (void*)&sub_0000000140E3A5A0, &tPulse, 1, (void*)__FILE__, __LINE__);
    if (nManaCost > 0 && UnitGetType(hUnit) == 0)
    {
        if (tPulse.nApplied > 0)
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
