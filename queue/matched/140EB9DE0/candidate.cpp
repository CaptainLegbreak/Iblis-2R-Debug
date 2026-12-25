// Picks one of the players on a unit's level that is near enough: every class has its own weight, and chance does the rest.
#include "D2Assert.h"

struct D2SeedStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
int UnitGetType(UNIT* hUnit);   // 0x00000001409F3CD0
struct D2GameStrc;
struct D2PlayerEntryStrc
{
    UNIT* hTarget;                          // 0x00
};
enum D2UnitType
{
    UNIT_PLAYER = 0
};

D2PlayerEntryStrc** sub_0000000140E80040(D2GameStrc*);   // 0x0000000140E80040
// iblis: differs the records it takes are written out in this unit
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int RoomGetLevelID(void*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
unsigned int sub_0000000140E904D0(UNIT*, int, int);   // 0x0000000140E904D0
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090

// 0x0000000140EB9DE0
UNIT* AITHINK_PickNearbyPlayer(D2GameStrc* ptGame, UNIT* hUnit)
{
    UNIT* hChosen = nullptr;
    int nBestScore = -1;
    D2PlayerEntryStrc** pptEntrys = sub_0000000140E80040(ptGame);
    D2PlayerEntryStrc* ptEntry = *pptEntrys;
    int nUnitX = UnitGetGameX(hUnit);
    int nUnitY = UnitGetGameY(hUnit);
    int nLevelId = RoomGetLevelID(UnitGetRoom(hUnit));
    for (int i = 0; i < 8; ++i)
    {
        if (ptEntry)
        {
            UNIT* hTarget = ptEntry->hTarget;
            if (RoomGetLevelID(UnitGetRoom(hTarget)) == nLevelId && !UnitIsDead(hTarget) && sub_0000000140E904D0(hTarget, nUnitX, nUnitY) < 1020)
            {
#line 5457 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp"
                D2_ASSERT(UnitGetType(hTarget) == UNIT_PLAYER);
                int anWeights[8] = { 35, 40, 30, 15, 0, 20, 10, 25 };
#line 5469 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp"
                int nScore = anWeights[(unsigned int)UnitGetClassEx(hTarget, __FILE__, __LINE__)];
                D2SeedStrc* pSeed = UNITS_GetSeed(hUnit);
                nScore += sub_0000000140491090(pSeed, 20);
                if (nScore > nBestScore)
                    hChosen = hTarget;
            }
        }
        ++pptEntrys;
        ptEntry = *pptEntrys;
    }
    return hChosen;
}
