// Tests the line from one unit to another, both with their sizes, against the collision mask.
#include "D2Assert.h"

struct D2ActiveRoomStrc;
struct D2UnitStrc
{
    int dwUnitType;                         // 0x00
    unsigned dwClassId;                     // 0x04
    char prePath[0x30];
    void* path;                             // 0x38
    char pad[0x138];
    int cachedType;                         // 0x178
    unsigned cachedKind;                    // 0x17C
    int width;                              // 0x180
    int height;                             // 0x184
};
int sub_00000001409F70C0(D2UnitStrc* pUnit);   // 0x00000001409F70C0
int sub_00000001409F7350(D2UnitStrc* pUnit);   // 0x00000001409F7350
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
int sub_0000000140A00CE0(int nX, int nY, int nSize, int nEndX, int nEndY, int nEndSize, D2ActiveRoomStrc* pRoom, int nMask);   // 0x0000000140A00CE0

// The unit's size is kept with the type and class it was read for.
inline void UpdateSize(D2UnitStrc* pUnit)
{
    if (pUnit->cachedType != pUnit->dwUnitType || pUnit->cachedKind != pUnit->dwClassId)
    {
        pUnit->cachedType = pUnit->dwUnitType;
        pUnit->cachedKind = pUnit->dwClassId;
        pUnit->width = sub_00000001409F70C0(pUnit);
        pUnit->height = sub_00000001409F7350(pUnit);
    }
}
int GetSizeX(D2UnitStrc* pUnit);   // 0x00000001409F6FB0
int GetX(D2UnitStrc* pUnit);   // 0x0000000140391D20
int GetY(D2UnitStrc* pUnit);   // 0x0000000140391DF0

// Tests the line from one unit to another, both with their sizes, against the collision mask.
// 0x00000001409FDFC0
int sub_00000001409FDFC0(D2UnitStrc* hUnit1, D2UnitStrc* hUnit2, int nMask)
{
#line 5684 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit1);
#line 5685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit2);
    D2ActiveRoomStrc* pRoom = UNITS_GetRoom(hUnit1);
    if (!pRoom)
        return 0;
    int nX = GetX(hUnit1);
    int nY = GetY(hUnit1);
    int nSize = GetSizeX(hUnit1);
    int nEndX = GetX(hUnit2);
    int nEndY = GetY(hUnit2);
    int nEndSize = GetSizeX(hUnit2);
    return sub_0000000140A00CE0(nX, nY, nSize, nEndX, nEndY, nEndSize, pRoom, nMask);
}
