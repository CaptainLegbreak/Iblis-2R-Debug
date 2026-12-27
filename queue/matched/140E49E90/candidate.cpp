// Raises the skill's monster beside the unit and sends it to the target's place.
#include "D2Assert.h"
#include <cstring>

struct Game;
struct D2SkillsTxt;
struct ROOM;
struct UNIT;
struct Unit;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int dwCalc[6];                          // 0x190
};
struct D2AiCmdStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int eCmd;                           // 0x10
    int nX;                                 // 0x14
    int nY;                                 // 0x18
    int nTargetX;                           // 0x1C
    int nTargetY;                           // 0x20
    int n24;                                // 0x24
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
void* sub_0000000140E50440(D2GameStrc*, UNIT*, int, int, D2SkillsTxt*, int, int, int);   // 0x0000000140E50440
// iblis: differs the call passes an eighth argument, which the function does not read
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_0000000140CC5110(void*, void*, void*);   // 0x0000000140CC5110
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0

// 0x0000000140E49E90
int sub_0000000140E49E90(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 1766 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    UNIT* hPet = (UNIT*)sub_0000000140E50440(ptGame, hUnit, 0, 0, (D2SkillsTxt*)ptSkillsTxt, nSkillId, nSkillLevel, GetUnitCastId(hUnit));
    if (!hPet)
        return 0;
    STATLIST_SetUnitStat(hPet, 12, StatsGetCurrentStat(hUnit, 12, 0), 0);
    PlayerTrackMovement_ValidateMove(ptGame, hPet, UnitGetRoom(hUnit), UnitGetGameX(hUnit), UnitGetGameY(hUnit), 0, 0);
    D2AiCmdStrc tCommand;
    memset(&tCommand, 0, sizeof(tCommand));
    tCommand.eCmd = 11;
    tCommand.nX = UnitGetGameX(hUnit);
    tCommand.nY = UnitGetGameY(hUnit);
    tCommand.nTargetX = nX;
    tCommand.nTargetY = nY;
    sub_0000000140CC5110(ptGame, hPet, &tCommand);
    EVENT_DeleteEvent(ptGame, hPet, 2, 0);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hPet, 2, ptGame->nFrame + 1, 0, 0, 0);
    sub_00000001409F47E0(hPet, 0);
    return 1;
}
