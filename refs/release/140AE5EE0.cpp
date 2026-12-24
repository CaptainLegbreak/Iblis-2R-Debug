// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403B24B0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140AE5EE0  D2Common\src\Units\UnitFinds.cpp
// From Iblis-Codex's UNITFINDS_FindUnitInNeighboredRooms; D2R walks rooms and units through accessors.
#include "D2Assert.h"

struct D2ActiveRoomStrc;
struct D2UnitStrc;

void DUNGEON_GetAdjacentRoomsListFromRoom(D2ActiveRoomStrc* pRoom, D2ActiveRoomStrc*** pppRoomList, int* pNumRooms);   // 0x000000014090BA80
D2UnitStrc* sub_00000001402EFD90_GetFirstUnit(D2ActiveRoomStrc* pRoom);
D2UnitStrc* sub_00000001409F4150_GetRoomNext(D2UnitStrc* pUnit);           // 0x00000001409F4150
int UNITS_GetUnitType(D2UnitStrc* pUnit);                                   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine); // 0x00000001409F3E10

// 0x0000000140AE5EE0
D2UnitStrc* UNITFINDS_FindUnitInNeighboredRooms(D2ActiveRoomStrc* hRoom, int nUnitType, int nClassId)
{
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
    D2_ASSERT(hRoom);
    D2ActiveRoomStrc** ppRoomList;
    int nNumRooms;
    DUNGEON_GetAdjacentRoomsListFromRoom(hRoom, &ppRoomList, &nNumRooms);
    for (int i = 0; i < nNumRooms; ++i)
    {
        for (D2UnitStrc* pUnit = sub_00000001402EFD90_GetFirstUnit(ppRoomList[i]); pUnit; pUnit = sub_00000001409F4150_GetRoomNext(pUnit))
        {
            if (UNITS_GetUnitType(pUnit) == nUnitType && UNITS_GetUnitClassId(pUnit, __FILE__, __LINE__) == nClassId)
                return pUnit;
        }
    }
    return nullptr;
}
