// Howl: a monster of a lower level runs away.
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
    char _unk0x00[0xA2];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0xEC];
    int dwCalc[6];                          // 0x190
};

int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140899E90(unsigned char, int);   // 0x0000000140899E90
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E8EBD0(D2GameStrc* ptGame, void* pSource, UNIT* hUnit, int nSkillId, int nLength, int nDistance);   // 0x0000000140E8EBD0
// iblis: differs the fifth argument is an int here

// 0x0000000140C3C9C0
int MISSMODE_SrvHit17_Howl(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
    int nSkillId = sub_0000000140AF0260(hMissile);
    int nLevel = sub_0000000140AF0030(hMissile);
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return 1;
    if (!hTarget || UnitGetType(hTarget) != 1)
        return 0;
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 1;
    if (StatsGetState_1409D1C80(hTarget, ptSkill->wAuraTargetState))
        return 0;
    int nOwnerLevel = StatsGetCurrentStat(hOwner, 12, 0) + nLevel + sub_0000000140899E90(ptGame->gameVersion, nSkillId);
    if (nOwnerLevel <= StatsGetCurrentStat(hTarget, 12, 0))
        return 0;
    int nLength = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwCalc[1], nSkillId, nLevel);
    int nDistance = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwCalc[2], nSkillId, nLevel);
    sub_0000000140E8EBD0(ptGame, hOwner, hTarget, nSkillId, nLength, nDistance);
    return 0;
}
