// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

typedef void (*Fn_140BF6D90)(void*, void*);
struct D2GameStrc;
struct ROOM;
struct Room;
struct UNIT;

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the types here are placeholders, and the code is the same
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void* sub_000000014090E170(void*);   // 0x000000014090E170
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140BF3CB0(void*, void*, int);   // 0x0000000140BF3CB0
// iblis: differs the types here are placeholders, and the code is the same
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
int SKILLS_IsRoomInRange(void*, int, int, int);   // 0x0000000140BF9590

// 0x0000000140BF6D90
int sub_0000000140BF6D90(D2GameStrc* pArg1, int nArg2, UNIT* pArg3, int nArg4, Fn_140BF6D90 pfnCurse, void* pArg6)
{
#line 758 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(pfnCurse);
    if (!pfnCurse)
        return 0;
    int nLocal1;
    int nLocal2;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg3, &nLocal1, &nLocal2))
        return 0;
    int nLocal3 = nLocal2;
    int nLocal4 = nLocal1;
    ROOM* pLocal5 = UnitGetRoom(pArg3);
    ROOM* pLocal6 = COLLISION_GetRoomBySubTileCoordinates(pLocal5, nLocal4, nLocal3);
    if (!pLocal6)
        return 0;
    int nLocal7 = nArg4 * nArg4;
    Room** pLocal8;
    int nLocal9;
    DUNGEON_GetAdjacentRoomsListFromRoom(pLocal6, (ROOM***)(&pLocal8), &nLocal9);
    for (int nLocal10 = 0; nLocal10 < nLocal9; ++nLocal10)
    {
        if (nArg2 & 0x2000 && DungeonTestRoomTown(pLocal8[nLocal10]))
            continue;
        if (!SKILLS_IsRoomInRange(pLocal8[nLocal10], nLocal1, nLocal2, nArg4))
            continue;
        UNIT* pLocal11 = (UNIT*)sub_000000014090E170(pLocal8[nLocal10]);
        while (pLocal11)
        {
            int nLocal12;
            int nLocal13;
            int nLocal14;
            int nLocal15;
            if (nLocal7 >= (nLocal15 = UnitGetGameY(pLocal11), (nLocal14 = UnitGetGameX(pLocal11), (nLocal13 = nLocal2, (nLocal12 = nLocal1, PATH_ComputeSquaredDistance(nLocal12, nLocal13, nLocal14, nLocal15))))) && sub_0000000140BF3CB0(pArg3, pLocal11, nArg2))
                pfnCurse(pLocal11, pArg6);
            pLocal11 = sub_00000001409F4150(pLocal11);
        }
    }
    return 1;
}
