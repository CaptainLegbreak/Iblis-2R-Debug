// Handles a client that uses an item lying on the ground to put it straight into the box he has open.
#include "D2Assert.h"
#include <cstring>

struct D2InventoryStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
#include <string.h>
enum class GameVersion : unsigned char;
struct D2GameStrc
{
    char _unk0x000[0x106];
    GameVersion gameVersion;                // 0x106
};
#pragma pack(push, 1)
struct D2CommandStrc
{
    unsigned char nCmd;                     // 0x00
    int nItem;                              // 0x01
    int nBox;                               // 0x05
    int nX;                                 // 0x09
    int nY;                                 // 0x0D
    int nBoxCell;                           // 0x11
    int nPlace;                             // 0x15
};
#pragma pack(pop)
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2ItemPlaceStrc
{
    int nPage;                              // 0x00
    int n04;                                // 0x04
    D2ItemCellStrc tCell;                   // 0x08
    int n0C;                                // 0x0C

    D2ItemPlaceStrc(UNIT* hItem);   // 0x0000000140A6A180
};
D2ItemPlaceStrc sub_0000000140A6A120(int nPage, D2ItemCellStrc tCell);   // 0x0000000140A6A120
// iblis: differs the records it takes are written out in this unit
bool operator!=(const D2ItemPlaceStrc& tFirst, const D2ItemPlaceStrc& tSecond);   // 0x0000000140A6A550
// iblis: differs the records it takes are written out in this unit
struct D2Error1
{
    void* ap00[3];                          // 0x00

    D2Error1(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D03C00
};
int sub_0000000140D3BFB0(const D2Error1& tError);   // 0x0000000140D3BFB0
// iblis: differs the records it takes are written out in this unit
struct D2Error2
{
    void* ap00[3];                          // 0x00

    D2Error2(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D063A0
};
int sub_0000000140D51BB0(const D2Error2& tError);   // 0x0000000140D51BB0
// iblis: differs the records it takes are written out in this unit
struct D2Error3
{
    void* ap00[3];                          // 0x00

    D2Error3(D2GameStrc*& ptGame, UNIT*& hPlayer, unsigned int& nDistance);   // 0x0000000140D099D0
};
int sub_0000000140D6E940(const D2Error3& tError);   // 0x0000000140D6E940
// iblis: differs the records it takes are written out in this unit
struct D2Error4
{
    void* ap00[3];                          // 0x00

    D2Error4(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D040C0
};
int sub_0000000140D3EB20(const D2Error4& tError);   // 0x0000000140D3EB20
// iblis: differs the records it takes are written out in this unit
struct D2Error5
{
    void* ap00[3];                          // 0x00

    D2Error5(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D01590
};
int sub_0000000140D26ED0(const D2Error5& tError);   // 0x0000000140D26ED0
// iblis: differs the records it takes are written out in this unit
struct D2Error6
{
    void* ap00[3];                          // 0x00

    D2Error6(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D03320
};
int sub_0000000140D37150(const D2Error6& tError);   // 0x0000000140D37150
// iblis: differs the records it takes are written out in this unit
struct D2Error7
{
    void* ap00[3];                          // 0x00

    D2Error7(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D091B0
};
int sub_0000000140D6A190(const D2Error7& tError);   // 0x0000000140D6A190
// iblis: differs the records it takes are written out in this unit
struct D2Error8
{
    void* ap00[3];                          // 0x00

    D2Error8(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D030D0
};
int sub_0000000140D35CD0(const D2Error8& tError);   // 0x0000000140D35CD0
// iblis: differs the records it takes are written out in this unit
struct D2Error9
{
    void* ap00[3];                          // 0x00

    D2Error9(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D04C40
};
int sub_0000000140D45380(const D2Error9& tError);   // 0x0000000140D45380
// iblis: differs the records it takes are written out in this unit

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, unsigned int*);   // 0x000000014090BA80
// iblis: differs the records it takes are written out in this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* sub_000000014090E170(ROOM*);   // 0x000000014090E170
// iblis: differs the records it takes are written out in this unit
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the records it takes are written out in this unit
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
unsigned int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
// iblis: differs the records it takes are written out in this unit
int UNITS_TestCollisionBetweenInteractingUnits(UNIT*, UNIT*, int);   // 0x00000001409FE3D0
UNIT* sub_0000000140A71480(UNIT*);   // 0x0000000140A71480
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
D2ItemCellStrc sub_0000000140CCD490(int);   // 0x0000000140CCD490
// iblis: differs the records it takes are written out in this unit
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
int INVENTORY_GetFreePosition(void*, UNIT*, int, int*, int*, unsigned char);   // 0x0000000140A6B630
// iblis: differs the records it takes are written out in this unit
D2ItemCellStrc sub_0000000140CCD4C0(unsigned int, unsigned int);   // 0x0000000140CCD4C0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_PickUpItem(UNIT*, int, unsigned char, int, unsigned char, unsigned char);   // 0x0000000140C65B40
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CD2C30
int Handle_CCMD_OPERATEITEMTOCUBE(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 2887 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    ROOM** ahRooms = nullptr;
    unsigned int nRooms = 0;
    DUNGEON_GetAdjacentRoomsListFromRoom(UnitGetRoom(hPlayer), &ahRooms, &nRooms);
    UNIT* hItem = nullptr;
    for (unsigned int i = 0; i < nRooms; i++)
    {
        for (UNIT* hUnit = sub_000000014090E170(ahRooms[i]); hUnit; hUnit = sub_00000001409F4150(hUnit))
        {
#line 2897 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
            if (UnitGetType(hUnit) == 4 && UnitGetIdEx(hUnit, __FILE__, __LINE__) == command.nItem)
                hItem = hUnit;
        }
    }
    if (!hItem)
        return sub_0000000140D3BFB0(D2Error1(ptGame, hPlayer, command));
    if (UnitGetGameX(hItem) != command.nX || UnitGetGameY(hItem) != command.nY)
        return sub_0000000140D51BB0(D2Error2(ptGame, hPlayer, command));
    unsigned int nDistance = sub_00000001409A2640(hPlayer, hItem);
    if (nDistance > 50)
        return sub_0000000140D6E940(D2Error3(ptGame, hPlayer, nDistance));
    if (nDistance > 4 || UNITS_TestCollisionBetweenInteractingUnits(hPlayer, hItem, 0x804))
        return 4;
    UNIT* hBox = sub_0000000140A71480(hPlayer);
    if (!hBox)
        return sub_0000000140D3EB20(D2Error4(ptGame, hPlayer, command));
    UNIT* hNamed = SUNIT_GetServerUnit(ptGame, 4, command.nBox);
    if (!hNamed || hNamed != hBox)
        return sub_0000000140D26ED0(D2Error5(ptGame, hPlayer, command));
    if (UnitGetItemCode(hBox) != ' xob')
        return sub_0000000140D37150(D2Error6(ptGame, hPlayer, command));
    if (D2ItemPlaceStrc(hBox) != sub_0000000140A6A120(0, sub_0000000140CCD490(command.nBoxCell)))
        return sub_0000000140D6A190(D2Error7(ptGame, hPlayer, command));
    D2ItemPlaceStrc atTo[1] = { sub_0000000140A6A120(3, sub_0000000140CCD490(command.nPlace)) };
    int nX;
    int nY;
    int nGrid = sub_00000001409F8DC0(hPlayer, 3, ptGame->gameVersion != (GameVersion)1 ? 1 : 0);
#line 2926 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    void* hInventory = UNITS_GetInventory(hPlayer, __FILE__, __LINE__);
    if (!INVENTORY_GetFreePosition(hInventory, hItem, nGrid, &nX, &nY, 3) || sub_0000000140A6A120(3, sub_0000000140CCD4C0(nX, nY)) != atTo[0])
        return sub_0000000140D35CD0(D2Error8(ptGame, hPlayer, command));
    const bool bFree = false;
    const bool bBox = true;
    const bool bQuiet = true;
    if (!ITEMMODE_PickUpItem(hPlayer, command.nItem, bFree, 4, bBox, bQuiet))
        return sub_0000000140D45380(D2Error9(ptGame, hPlayer, command));
    return 0;
}
