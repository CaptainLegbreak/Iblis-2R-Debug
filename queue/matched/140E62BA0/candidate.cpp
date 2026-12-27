// A monster's curse: draws one of five skills and puts its curse on the units around.
#include <cstring>

struct D2SeedStrc;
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
    char _unk0x00[0x80];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x114];
    int dwParam[8];                         // 0x1B8
};
struct D2CurseAreaStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hUnit;                            // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int nSkillId;                           // 0x18
    int nSkillLevel;                        // 0x1C
    int n20;                                // 0x20
    int nLength;                            // 0x24
    int anStat[6];                          // 0x28
    int anValue[6];                         // 0x40
    int nState;                             // 0x58
    int n5C;                                // 0x5C
    short an60[4];                          // 0x60
    short an68[4];                          // 0x68
};
extern const int g_0000000145D6F008[];   // 0x0000000145D6F008
int sub_0000000140E2B430(void*, void*);   // 0x0000000140E2B430
// iblis: differs the types here are placeholders, and the code is the same

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D94A0(unsigned char, int, int);   // 0x00000001409D94A0
int sub_0000000140BF6D90(D2GameStrc* ptGame, unsigned int dwFilter, UNIT* hUnit, int nRange, void* pfnCallback, void* pArgs);   // 0x0000000140BF6D90
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E62BA0
int sub_0000000140E62BA0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    int nCurse = sub_0000000140491090(UNITS_GetSeed(hUnit), 5);
    nSkillId = g_0000000145D6F008[nCurse];
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraRangeCalc, nSkillId, nSkillLevel);
    int nLength = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraLenCalc, nSkillId, nSkillLevel);
    D2CurseAreaStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.ptGame = ptGame;
    tCurse.hUnit = hUnit;
    tCurse.n10 = 0;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nLength = nLength;
    tCurse.n14 = 0;
    tCurse.nState = ptSkill->wAuraTargetState;
    for (int i = 0; i < 6; ++i)
    {
        tCurse.anStat[i] = -1;
        tCurse.anValue[i] = 0;
    }
    switch (nCurse)
    {
    case 0:
        tCurse.anStat[0] = 36;
        tCurse.anValue[0] = -100;
        break;
    case 1:
        tCurse.anStat[0] = 25;
        tCurse.anValue[0] = -50;
        break;
    case 2:
        tCurse.an60[0] = 1;
        tCurse.an68[0] = 5;
        tCurse.an60[1] = 2;
        tCurse.an68[1] = 5;
        break;
    case 3:
        tCurse.n14 = 1;
        tCurse.anStat[0] = 67;
        tCurse.anValue[0] = ptSkill->dwParam[6];
        tCurse.anStat[1] = 25;
        tCurse.anValue[1] = -50;
        tCurse.anStat[2] = 36;
        tCurse.anValue[2] = -50;
        tCurse.anStat[3] = 68;
        tCurse.anValue[3] = ptSkill->dwParam[6];
        break;
    default:
    {
        int nResist = sub_00000001409D94A0(ptGame->gameVersion, nSkillLevel, nSkillId);
        tCurse.anStat[0] = 37;
        tCurse.anValue[0] = -nResist;
        tCurse.anStat[1] = 39;
        tCurse.anValue[1] = -nResist;
        tCurse.anStat[2] = 41;
        tCurse.anValue[2] = -nResist;
        tCurse.anStat[3] = 43;
        tCurse.anValue[3] = -nResist;
        tCurse.anStat[4] = 45;
        tCurse.anValue[4] = -nResist;
        break;
    }
    }
    return sub_0000000140BF6D90(ptGame, 3, hUnit, nRange, (void*)&sub_0000000140E2B430, &tCurse);
}
