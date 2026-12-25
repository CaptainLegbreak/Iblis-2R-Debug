// Marks the target with state 104 and gives the unit the skill's aura.
#include "D2Assert.h"

struct Game;
struct Object_1401B5340;
struct UNIT;
struct Unit;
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
    char _unk0xA2[0x2];
    short awAuraStat[4];                    // 0xA4
    int dwAuraStatCalc[4];                  // 0xAC
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
int sub_00000001409D7CB0(void*);   // 0x00000001409D7CB0
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
void* sub_0000000140BF8050(Game*, Object_1401B5340*, Unit*, int, int, int);   // 0x0000000140BF8050
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140BF4AA0(D2GameStrc*, UNIT*, int, int, int, int, int, const short*, const short*, int);   // 0x0000000140BF4AA0

// 0x0000000140E73440
int sub_0000000140E73440(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 1051 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hTarget = Validate(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (!sub_00000001409D7CB0(hTarget))
        return 0;
    STATES_ToggleState(hTarget, 104, 1);
    sub_0000000140A81DE0(hTarget);
    sub_0000000140BF8050((Game*)ptGame, (Object_1401B5340*)hUnit, (Unit*)hUnit, ptSkill->wAuraState, nSkillId, nSkillLevel);
    int nState = ptSkill->wAuraState;
    int nCastId = GetUnitCastId(hUnit);
    sub_0000000140BF4AA0(ptGame, hUnit, nSkillId, nSkillLevel, nCastId, 1, nState, (const short*)ptSkill->awAuraStat, (const short*)ptSkill->dwAuraStatCalc, 4);
    return 1;
}
