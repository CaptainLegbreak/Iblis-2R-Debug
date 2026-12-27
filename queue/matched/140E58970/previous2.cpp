// Fires the skill's missile at a random place around the unit, again and again while its state lasts.
struct D2SeedStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct UNIT;
struct ROOM;
struct Room;
struct Unit;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x5A];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x18];
    short wAuraState;                       // 0xA0
};
struct D2SkillStrc
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int n28;                            // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x1C];
    int nCharges;                           // 0x50
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int sub_00000001409160B0_Forward(UNIT*, void*);   // 0x00000001409160B0
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001408A0F50(unsigned char, int);   // 0x00000001408A0F50
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int SKILLS_TestLineToUnit(int, int, void*, int);   // 0x00000001409D83B0
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
void* sub_0000000140BF10E0(D2GameStrc*, UNIT*, int, int, int, int, int, int);   // 0x0000000140BF10E0
void sub_0000000140DEEBB0(UNIT*, UNIT*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140DEEBB0

// 0x0000000140E58970
int SKILLS_SrvDo146_PeriodicRandomMissile(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    if (nSkillId < 0 || nSkillLevel <= 0)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    if (!StatsGetState_1409D1C80(hUnit, ptSkill->wAuraState))
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    if (!(ptSkill->an24[1] & gdwBitMasks[0]))
    {
        ROOM* hUnitRoom = UnitGetRoom(hUnit);
        if (hUnitRoom && DungeonTestRoomTown((Room*)hUnitRoom))
        {
            void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
            if (hStatList)
            {
                sub_00000001409160B0_Forward(hUnit, hStatList);
                sub_00000001409147C0(ptGame->gameVersion, hStatList);
            }
            SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 0);
            EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
            return 0;
        }
    }
    int nMissile = sub_0000000140E47DC0(hUnit, nSkillId);
    if (nMissile <= 0)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    void* hSkill = sub_00000001409D4A80(hUnit, nSkillId, 0);
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    if (!hSkill || !ptSeed)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    D2SkillStrc* ptSkillInfo = (D2SkillStrc*)hSkill;
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraRangeCalc, nSkillId, nSkillLevel);
    if (nRange <= 0)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    int nNextFrame = sub_00000001408A0F50(ptGame->gameVersion, nSkillId) + ptGame->nFrame;
    EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 5, nNextFrame, nSkillId, nSkillLevel, GetUnitCastId(hUnit));
    ROOM* hRoom = UnitGetRoom(hUnit);
    if (!hRoom || DungeonTestRoomTown((Room*)hRoom))
        return 0;
    sub_0000000140A3EC10(ptSeed, ptSkillInfo->nParam1);
    ptSkillInfo->nParam1 = sub_0000000140491090(ptSeed, 1000000);
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
    int nTry;
    for (nTry = 0; nTry < 5; ++nTry)
    {
        nX = UnitGetGameX(hUnit) + sub_0000000140491090(ptSeed, nRange * 2 + 1) - nRange;
        nY = UnitGetGameY(hUnit) + sub_0000000140491090(ptSeed, nRange * 2 + 1) - nRange;
        if (!SKILLS_TestLineToUnit(nX, nY, hUnit, 0x805))
            continue;
        hRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, nX, nY);
        if (!hRoom || COLLISION_CheckMask(hRoom, nX, nY, 1))
            continue;
        break;
    }
    if (nTry >= 5)
        return 0;
    sub_0000000140BF10E0(ptGame, hUnit, nSkillId, nSkillLevel, GetUnitCastId(hUnit), nMissile, nX, nY);
    sub_0000000140DEEBB0(hUnit, nullptr, nSkillId, nSkillLevel, nX, nY, 0);
    return 1;
}
