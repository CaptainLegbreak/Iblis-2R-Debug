// Calls a function for every unit around a place that passes the filter.
#include "D2Assert.h"

struct D2GameStrc;
struct D2AreaPlaceStrc;
struct ROOM;
struct Room;
struct UNIT;
// iblis: std:c++17
struct D2AuraCallbackStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    int nCount;                             // 0x10
    void* pArgs;                            // 0x18
};
struct D2AreaPlaceStrc
{
    ROOM* hRoom;                            // 0x00
    int nX;                                 // 0x08
    int nY;                                 // 0x0C
};
typedef int (*AreaCallback)(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);

void DebugTrace(char const*, ...);   // 0x0000000141962F20
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the types here are placeholders, and the code is the same
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int SKILLS_IsRoomInRange(void*, int, int, int);   // 0x0000000140BF9590
void* sub_000000014090E170(void*);   // 0x000000014090E170
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
int sub_0000000140BF8DB0(UNIT*, UNIT*, D2AreaPlaceStrc*, int);   // 0x0000000140BF8DB0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int MonsterClassTestFlag(unsigned char, int, int);   // 0x000000014041E790
unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10

// 0x0000000140BF96A0
void SKILLS_IterateTargetsAroundTarget(D2GameStrc* ptGame, UNIT* hUnit, D2AreaPlaceStrc* ptPlace, int nRadius, int dwFilter, AreaCallback pfnCallback, void* pArgs, int bSkipImmune, const char* szFile, int nLine)
{
    if (!ptGame || !hUnit)
    {
        DebugTrace("error in DoToAllUnitsInArea from file:%s  line:%d", szFile, nLine);
#line 407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(ptGame && hUnit);
        return;
    }
    if (!pfnCallback)
    {
#line 412 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(pfnCallback);
        return;
    }
    if (nRadius <= 0)
    {
        DebugTrace("error in DoToAllUnitsInArea from file:%s  line:%d", szFile, nLine);
#line 420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(nRadius > 0);
        return;
    }
    if (!ptPlace->hRoom)
        return;
    if (!ptPlace->nX || !ptPlace->nY)
    {
        int nX = UnitGetGameX(hUnit);
        ptPlace->nX = nX;
        int nY = UnitGetGameY(hUnit);
        ptPlace->nY = nY;
    }
    if (!dwFilter)
        dwFilter = 0x583;
    D2AuraCallbackStrc tCallback;
    tCallback.pGame = ptGame;
    tCallback.pOwner = hUnit;
    tCallback.pArgs = pArgs;
    tCallback.nCount = 0;
    int nSquare = nRadius * nRadius;
    ROOM** ppRooms;
    int nRooms;
    DUNGEON_GetAdjacentRoomsListFromRoom(ptPlace->hRoom, &ppRooms, &nRooms);
    for (unsigned int i = 0; i < nRooms; ++i)
    {
        if (dwFilter & 0x2000 && DungeonTestRoomTown((Room*)ppRooms[i]))
            continue;
        if (!SKILLS_IsRoomInRange(ppRooms[i], ptPlace->nX, ptPlace->nY, nRadius))
            continue;
        UNIT* hTarget = (UNIT*)sub_000000014090E170(ppRooms[i]);
        while (hTarget)
        {
            UNIT* hNext = sub_00000001409F4150(hTarget);
            if (hTarget == hUnit)
            {
                goto Next;
            }
            if (nSquare < PATH_ComputeSquaredDistance(ptPlace->nX, ptPlace->nY, UnitGetGameX(hTarget), UnitGetGameY(hTarget)))
            {
                goto Next;
            }
            if (!sub_0000000140BF8DB0(hUnit, hTarget, (D2AreaPlaceStrc*)ptPlace, dwFilter))
            {
                goto Next;
            }
#line 484 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
            if (bSkipImmune && UnitGetType(hTarget) == 1 && MonsterClassTestFlag(UnitGetGameVersion(hTarget), UnitGetClassEx(hTarget, __FILE__, __LINE__), 27))
            {
                goto Next;
            }
            if (pfnCallback(&tCallback, hTarget))
                ++tCallback.nCount;
Next:
            hTarget = hNext;
        }
    }
}
