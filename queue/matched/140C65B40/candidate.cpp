// A player picks an item up from the ground.
struct D2InventoryStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
enum class GameVersion : unsigned char
{
    Classic = 0,
    Original = 1
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    GameVersion gameVersion;                // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2ItemPlaceStrc
{
    int nPlace;                             // 0x00
    int nInventory;                         // 0x04
    int nXY;                                // 0x08
    int nBodyLoc;                           // 0x0C

    D2ItemPlaceStrc();   // 0x0000000140A6A010
    D2ItemPlaceStrc(UNIT* hItem);   // 0x0000000140A6A180
};
D2ItemPlaceStrc sub_0000000140A6A120(int nInventory, D2ItemCellStrc tCell);   // 0x0000000140A6A120
// iblis: differs the records it takes are written out in this unit
struct D2NoValueStrc
{
    char n00;                               // 0x00
};
struct D2FoundPlaceStrc
{
    int an00[4];                            // 0x00
    bool bFound;                            // 0x10

    ~D2FoundPlaceStrc();   // 0x00000001404C8680
};
struct D2StaticCoordStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, unsigned int*);   // 0x000000014090BA80
// iblis: differs the records it takes are written out in this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* sub_000000014090E170(ROOM*);   // 0x000000014090E170
// iblis: differs the records it takes are written out in this unit
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the records it takes are written out in this unit
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int UNITS_TestCollisionBetweenInteractingUnits(UNIT*, UNIT*, int);   // 0x00000001409FE3D0
int sub_00000001409F46F0(UNIT*);   // 0x00000001409F46F0
// iblis: differs the records it takes are written out in this unit
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
unsigned int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
// iblis: differs the records it takes are written out in this unit
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
unsigned char ItemGetBodyLoc(UNIT*);   // 0x0000000140A3F330
unsigned char ItemGetInvPage(UNIT*);   // 0x0000000140A43D20
void sub_0000000140DD9E50(D2GameStrc*, UNIT*);   // 0x0000000140DD9E50
// iblis: differs the records it takes are written out in this unit
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
D2StaticCoordStrc sub_00000001409F7610(UNIT*);   // 0x00000001409F7610
// iblis: differs the records it takes are written out in this unit
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void UNITROOM_RemoveUnitFromRoom(UNIT*);   // 0x0000000140A81840
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_00000001409F5B70(UNIT*, int);   // 0x00000001409F5B70
// iblis: differs the records it takes are written out in this unit
int ITEMSGetType(UNIT*);   // 0x0000000140A42620
// iblis: differs the records it takes are written out in this unit
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
int sub_0000000140A426B0(UNIT*);   // 0x0000000140A426B0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C6D010(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C6D010
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
bool ITEMMODE_PickupStackable(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C6D730
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860
D2FoundPlaceStrc sub_0000000140C66290(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C66290
// iblis: differs the records it takes are written out in this unit
bool sub_00000001404C8C10(void*);   // 0x00000001404C8C10
void sub_0000000140C099D0(D2GameStrc*, UNIT*, UNIT*, ROOM*, int, int);   // 0x0000000140C099D0
// iblis: differs the records it takes are written out in this unit
void* sub_00000001404CE340(void*);   // 0x00000001404CE340
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int sub_0000000140A6B630(void*, void*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
// iblis: differs the records it takes are written out in this unit
unsigned char ITEMMODE_EquipCursorItem(void*, void*, void*, int, unsigned char);   // 0x0000000140C67340
// iblis: differs the records it takes are written out in this unit
int sub_00000001409F4610(UNIT*);   // 0x00000001409F4610
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0

// 0x0000000140C65B40
bool ITEMMODE_PickUpItem(UNIT* hPlayer, int nItemGUID, bool bInventory, unsigned int nMaxDistance, bool bTestCollision, bool bCube)
{
    ROOM** aptRooms = nullptr;
    unsigned int nRooms = 0;
    DUNGEON_GetAdjacentRoomsListFromRoom(UnitGetRoom(hPlayer), &aptRooms, &nRooms);
    UNIT* hItem = nullptr;
    for (unsigned int i = 0; i < nRooms; ++i)
    {
        for (UNIT* hUnit = sub_000000014090E170(aptRooms[i]); hUnit; hUnit = sub_00000001409F4150(hUnit))
        {
#line 1245 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            if (UnitGetType(hUnit) == 4 && UnitGetIdEx(hUnit, __FILE__, __LINE__) == nItemGUID)
                hItem = hUnit;
        }
    }
    if (!hItem)
        return false;
    if (bTestCollision && UNITS_TestCollisionBetweenInteractingUnits(hPlayer, hItem, 0x804))
        return false;
    if (!sub_00000001409F46F0(hItem))
        return false;
#line 1257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    if (INVENTORYGetHandItem(UNITS_GetInventory(hPlayer, __FILE__, __LINE__)))
        return false;
    if (sub_00000001409A2640(hPlayer, hItem) > nMaxDistance)
        return false;
    if (UnitGetMode(hItem) != 3 || ItemGetBodyLoc(hItem) || ItemGetInvPage(hItem) != 255)
        return false;
    sub_0000000140DD9E50(SUNIT_GetGameFromUnit(hPlayer), hItem);
    D2StaticCoordStrc tCoords = sub_00000001409F7610(hItem);
    UNITS_FreeCollisionPath(hItem);
    ROOM* hItemRoom = UnitGetRoom(hItem);
    UNITROOM_RemoveUnitFromRoom(hItem);
    sub_00000001409F4720(hItem, 0);
    sub_00000001409F5B70(hItem, 0);
    if (ITEMSGetType(hItem) == 4)
    {
        SUNIT_AttachSound(hPlayer, sub_0000000140A426B0(hItem) + 101, hPlayer);
        sub_0000000140C6D010(SUNIT_GetGameFromUnit(hPlayer), hPlayer, hItem);
        ITEMS_RemoveFromAllPlayers(SUNIT_GetGameFromUnit(hItem), hItem);
        return true;
    }
    D2ItemPlaceStrc tPlace;
    if (bInventory)
    {
        if (ITEMMODE_PickupStackable(SUNIT_GetGameFromUnit(hPlayer), hPlayer, hItem))
        {
            SUNIT_AttachSound(hPlayer, 1, hPlayer);
            ITEMS_RemoveFromAllPlayers(SUNIT_GetGameFromUnit(hItem), hItem);
            UNITS_RefreshInventory(hPlayer, 1);
            return true;
        }
        D2FoundPlaceStrc tFound = sub_0000000140C66290(SUNIT_GetGameFromUnit(hPlayer), hPlayer, hItem);
        if (!sub_00000001404C8C10(&tFound))
        {
            sub_0000000140C099D0(SUNIT_GetGameFromUnit(hItem), nullptr, hItem, hItemRoom, tCoords.nX, tCoords.nY);
            SUNIT_AttachSound(hPlayer, 24, hPlayer);
            return false;
        }
        tPlace = *(D2ItemPlaceStrc*)sub_00000001404CE340(&tFound);
    }
    else if (bCube)
    {
        int nInventory = sub_00000001409F8DC0(hPlayer, 3, SUNIT_GetGameFromUnit(hPlayer)->gameVersion != GameVersion::Original);
#line 1310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        void* hInventory = UNITS_GetInventory(hPlayer, __FILE__, __LINE__);
        int nX;
        int nY;
        if (!sub_0000000140A6B630(hInventory, hItem, nInventory, &nX, &nY, 3))
        {
            sub_0000000140C099D0(SUNIT_GetGameFromUnit(hItem), nullptr, hItem, hItemRoom, tCoords.nX, tCoords.nY);
            SUNIT_AttachSound(hPlayer, 24, hPlayer);
            return false;
        }
        D2ItemCellStrc tCell;
        tCell.nX = nX;
        tCell.nY = nY;
        tPlace = sub_0000000140A6A120(3, tCell);
    }
    if (!ITEMMODE_EquipCursorItem(hPlayer, &tPlace, &nItemGUID, 1, 0))
    {
        SUNIT_AttachSound(hPlayer, 20, hPlayer);
        sub_0000000140C099D0(SUNIT_GetGameFromUnit(hItem), nullptr, hItem, hItemRoom, tCoords.nX, tCoords.nY);
        return false;
    }
    if (!sub_00000001409F4610(hPlayer))
        SUNIT_AttachSound(hPlayer, 1, hPlayer);
    int nFlags = 0;
    switch (tPlace.nPlace)
    {
    case 0:
        nFlags = 128;
        break;
    case 1:
        nFlags = 512;
        break;
    case 2:
        nFlags = 0x2000;
        break;
    default:
        nFlags = 64;
        break;
    }
    sub_0000000140DD98E0(SUNIT_GetGameFromUnit(hPlayer), hPlayer, hItem, 0, nFlags, tPlace.nPlace, tPlace.nInventory, tPlace.nBodyLoc, tPlace.nXY);
    UNITS_RefreshInventory(hPlayer, 1);
    return true;
}
