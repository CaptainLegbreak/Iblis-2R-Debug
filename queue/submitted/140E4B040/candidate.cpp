// Shadow Warrior and Shadow Master: raises the shadow at the unit's level, with its state and its time.
#include "D2Assert.h"
#include <cstring>

struct Game;
struct UNIT;
struct Unit;
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x80];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1C];
    short wAuraState;                       // 0xA0
    char _unk0xA2[0x70];
    signed char bPetType;                   // 0x112
    char _unk0x113[0x1];
    int dwPetMax;                           // 0x114
};
struct D2SummonStrc
{
    int nFlags;                             // 0x00
    UNIT* hOwner;                           // 0x08
    unsigned short wMonster;                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int nX;                                 // 0x1C
    int nY;                                 // 0x20
    int nPetType;                           // 0x24
    int nPetMax;                            // 0x28
};

void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
UNIT* sub_0000000140BF2F90(D2GameStrc*, D2SummonStrc*);   // 0x0000000140BF2F90
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140E50E80(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPet, const D2SkillsTxt* ptSkill, int nSkillId, int nSkillLevel);   // 0x0000000140E50E80
int sub_00000001408AC130(unsigned char, int, int);   // 0x00000001408AC130
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
void sub_0000000140E47680(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPet, int nSkillId, int nSkillLevel, int nItemLevel, int nArg7);   // 0x0000000140E47680
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409FBB80(void*, void*);   // 0x00000001409FBB80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CA9D20(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CA9D20
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E7F4E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E7F4E0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0

// 0x0000000140E4B040
int sub_0000000140E4B040(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag40(hUnit, 1);
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 2482 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 2488 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.hOwner = hUnit;
    tSummon.wMonster = (unsigned short)nMonster;
    tSummon.n14 = 0;
    tSummon.n18 = nMode;
    tSummon.nPetType = nPetType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwPetMax, nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)sub_0000000140BF2F90(ptGame, &tSummon);
    if (!hPet)
        return 0;
    STATLIST_SetUnitStat(hPet, 12, StatsGetCurrentStat(hUnit, 12, 0), 0);
    sub_0000000140E50E80(ptGame, hUnit, hPet, ptSkill, nSkillId, nSkillLevel);
    int nItemLevel = sub_00000001408AC130(ptGame->gameVersion, nSkillId, nSkillLevel);
    nItemLevel = D2_MIN(D2_MAX(nItemLevel, 1), DATATBLS_GetMaxLevel(ptGame->gameVersion, 0));
    sub_0000000140E47680(ptGame, hUnit, hPet, nSkillId, nSkillLevel, nItemLevel, 0);
    EVENT_DeleteEvent(ptGame, hPet, 2, 0);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hPet, 2, ptGame->nFrame + 20, 0, 0, 0);
    if (ptSkill->wAuraState > 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion))
        SKILLS_GetPassiveState(hPet, ptSkill->wAuraState, 1);
    sub_00000001409FBB80(hPet, hUnit);
    int nLength = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraLenCalc, nSkillId, nSkillLevel);
    if (nLength > 0)
    {
        EVENT_SetEvent((Game*)ptGame, (Unit*)hPet, 7, ptGame->nFrame + nLength, 21, 0, 0);
        sub_0000000140CA9D20(ptGame, hPet, 21, 0);
    }
    sub_0000000140E7F4E0(ptGame, hPet, 0, UnitGetTargetListNo(hUnit));
    return 1;
}
