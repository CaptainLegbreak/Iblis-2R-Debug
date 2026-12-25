// Makes a quest's item for a player: into his inventory, onto his cursor, or to the ground beside him.
struct Object_1409F4B40;
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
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
    short nX;                               // 0x00
    short nY;                               // 0x02
};
struct D2ItemPlaceStrc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C

    D2ItemPlaceStrc();   // 0x0000000140A6A010
    D2ItemPlaceStrc(int nPage, D2ItemCellStrc tCell);   // 0x0000000140A6A120
};

void* DataTablesGetItemStatsByCode(unsigned char, int, void*);   // 0x000000014095E090
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140C07050(void*, int, void*, int, int, int, int, int, int, int, int);   // 0x0000000140C07050
// iblis: differs the records it takes are written out in this unit
int sub_0000000140C09330(UNIT*, int);   // 0x0000000140C09330
int StatsGetCurrentMaxDurability(void*);   // 0x0000000140916170
void sub_00000001409127B0(UNIT*, int, int, unsigned short);   // 0x00000001409127B0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A6B630(void*, void*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
// iblis: differs the records it takes are written out in this unit
unsigned char ITEMMODE_EquipCursorItem(void*, void*, void*, int, unsigned char);   // 0x0000000140C67340
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0
void sub_0000000140C637A0(void*, void*, void*, unsigned char);   // 0x0000000140C637A0
int sub_0000000140A4A520(void*, void*);   // 0x0000000140A4A520
void sub_0000000140C633E0(void*, void*, int, int);   // 0x0000000140C633E0
void ItemSetFlags(void*, int, int);   // 0x0000000140A40250
void sub_0000000140A43DE0(void*, unsigned char);   // 0x0000000140A43DE0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140A3F3F0(void*, unsigned char);   // 0x0000000140A3F3F0
// iblis: differs the records it takes are written out in this unit
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void sub_00000001409F6C50(void*, int);   // 0x00000001409F6C50
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F6DB0(void*, int);   // 0x00000001409F6DB0
// iblis: differs the records it takes are written out in this unit
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs the records it takes are written out in this unit
ROOM* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
// iblis: differs the records it takes are written out in this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140C099D0(void*, void*, void*, void*, int, int);   // 0x0000000140C099D0
// iblis: differs the records it takes are written out in this unit
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680

// 0x0000000140D9FF00
UNIT* QUESTS_CreateItem(D2GameStrc* ptGame, UNIT* hPlayer, int dwCode, int nItemLevel, int nQuality, int bDroppable)
{
    int nItemId;
    void* ptItemsTxt = DataTablesGetItemStatsByCode((unsigned char)ptGame->gameVersion, dwCode, &nItemId);
    if (!ptItemsTxt)
        return nullptr;
    UNIT* hItem = sub_0000000140C07050(hPlayer, nItemId, ptGame, 4, nQuality, 0, 1, nItemLevel ? nItemLevel : sub_0000000140C09330(hPlayer, 0), 0, 0, 0);
    int nDurability = StatsGetCurrentMaxDurability(hItem);
    if (nDurability)
        sub_00000001409127B0(hItem, 72, nDurability, 0);
#line 2581 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    int anItemGUIDs[1] = { UnitGetIdEx(hItem, __FILE__, __LINE__) };
    D2ItemPlaceStrc atPlaces[1];
    int nInventory = sub_00000001409F8DC0(hPlayer, 0, ptGame->gameVersion != GameVersion::Original);
    int nX;
    int nY;
#line 2583 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    void* hInventory = UNITS_GetInventory((Object_1409F4B40 *)hPlayer, __FILE__, __LINE__);
    if (sub_0000000140A6B630(hInventory, hItem, nInventory, &nX, &nY, 0))
    {
        D2ItemCellStrc tCell;
        tCell.nX = nX;
        tCell.nY = nY;
        atPlaces[0] = D2ItemPlaceStrc(0, tCell);
    }
    if (atPlaces->n00 == 0 && ITEMMODE_EquipCursorItem(hPlayer, atPlaces, anItemGUIDs, 1, 0))
    {
        sub_0000000140DD98E0(ptGame, hPlayer, hItem, 1, 2, atPlaces->n00, atPlaces->n04, atPlaces->n0C, atPlaces->n08);
        sub_0000000140C637A0(ptGame, hPlayer, hItem, 0);
        if (sub_0000000140A4A520(hItem, hPlayer))
            sub_0000000140C633E0(ptGame, hPlayer, 0, 0);
        return hItem;
    }
    else if (bDroppable)
    {
        ItemSetFlags(hItem, 0x4000, 0);
        sub_0000000140A43DE0(hItem, 255);
        sub_0000000140A3F3F0(hItem, 0);
        UNITS_ChangeAnimMode(hItem, 3);
        sub_00000001409F6C50(hItem, 0);
        sub_00000001409F6DB0(hItem, 0);
        D2CoordStrc tCoords;
        UNITS_GetCoords(hPlayer, &tCoords);
        D2CoordStrc tFree;
        ROOM* hRoom = sub_0000000140C05420(ptGame, UnitGetRoom(hPlayer), &tCoords, &tFree, 1);
        if (hRoom)
        {
            sub_0000000140C099D0(ptGame, hPlayer, hItem, hRoom, tFree.nX, tFree.nY);
            return hItem;
        }
    }
    ITEMS_RemoveFromAllPlayers(ptGame, hItem);
    return nullptr;
}
