// A paladin's aura each time it pulses: its stats for the party around, its strike for the enemies, its mana from the unit.
#include "D2Assert.h"
#include <cstring>

struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0x10];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x18];
    short wAuraState;                       // 0xA0
    char _unk0xA2[0x12];
    short wAuraEvent;                   // 0xB4
    char _unk0xB6[0x4];
    short anPassiveStat[14];                // 0xBA
    char _unk0xD6[0x2];
    int anPassiveCalc[14];                  // 0xD8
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
    char _unk0x84[0xC];
    int n90;                                // 0x90
    char _unk0x94[0xC];
};
struct D2AuraHitStrc
{
    int nSkillId;                           // 0x00
    int nSkillLevel;                        // 0x04
    int nCastId;                            // 0x08
    int nHits;                              // 0x0C
};
int sub_0000000140E3A5A0(D2AuraPulseStrc*, UNIT*);   // 0x0000000140E3A5A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E3C000(D2AuraHitStrc*, UNIT*);   // 0x0000000140E3C000
// iblis: differs the types here are placeholders, and the code is the same

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int SKILLS_GetManaCosts(unsigned char, int, int);   // 0x00000001409D69B0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140BF8520(void*, void*, void*, int, int);   // 0x0000000140BF8520
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF3D20(D2GameStrc* ptGame, UNIT* hUnit, void* pfnCallback, void* pArgs);   // 0x0000000140BF3D20
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E3AFE0(UNIT* hUnit);   // 0x0000000140E3AFE0
bool sub_0000000140BF4C70(D2GameStrc*, UNIT*, D2SkillsTxt*, int, int);   // 0x0000000140BF4C70
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int sub_0000000140BF6490(void*, int);   // 0x0000000140BF6490
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E39F00
int sub_0000000140E39F00(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 2032 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    int nManaCost = SKILLS_GetManaCosts(ptGame->gameVersion, nSkillId, nSkillLevel);
    int nMana = StatsGetCurrentStat(hUnit, 8, 0);
    int nLength = sub_0000000140BF8520(ptGame, hUnit, (void*)ptSkill, nSkillId, nSkillLevel) - ptGame->nFrame + 1;
    D2AuraPulseStrc tPulse;
    memset(&tPulse, 0, sizeof(tPulse));
    tPulse.nSkillId = nSkillId;
    tPulse.nSkillLevel = nSkillLevel;
    tPulse.nCastId = GetUnitCastId(hUnit);
    tPulse.nLength = nLength;
    tPulse.nState = ptSkill->wAuraState;
    if (ptSkill->wAuraEvent > 0)
        tPulse.n90 = ptSkill->wAuraEvent;
    for (int i = 0; i < 14; ++i)
    {
        int nStat = ptSkill->anPassiveStat[i];
        tPulse.anStat[i] = nStat;
        if (nStat >= 0 && (UnitGetType(hUnit) != 0 || nMana >= nManaCost))
            tPulse.anValue[i] = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->anPassiveCalc[i], nSkillId, nSkillLevel);
    }
    sub_0000000140BF3D20(ptGame, hUnit, (void*)&sub_0000000140E3A5A0, &tPulse);
    if (!sub_0000000140E3AFE0(hUnit))
        return 1;
    D2AuraHitStrc tHit;
    tHit.nSkillId = nSkillId;
    tHit.nSkillLevel = nSkillLevel;
    tHit.nCastId = GetUnitCastId(hUnit);
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraRangeCalc, nSkillId, nSkillLevel);
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel))
#line 2079 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, ptSkill->dwAuraFilter, (void*)&sub_0000000140E3C000, &tHit, 1, (void*)__FILE__, __LINE__);
    if (nManaCost > 0 && UnitGetType(hUnit) == 0)
    {
        if (tHit.nHits > 0)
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
