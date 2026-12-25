// Lays the better gem a gem shrine gives by a unit, in place of the one he had.
#include <cstring>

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
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x21];
    unsigned short nItemFormat;             // 0x128
    char _unk0x12A[0x46];
    int dwGameFrame;                        // 0x170
};
struct D2CoordStrc
{
    int nX;                                 // 0x000
    int nY;                                 // 0x004
};
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2ItemCreateStrc
{
    UNIT* hSpawner;                         // 0x000
    void* pSeed;                            // 0x008
    D2GameStrc* ptGame;                     // 0x010
    int nItemLevel;                         // 0x018
    char _unk0x01C[0x4];
    unsigned int nItemId;                   // 0x020
    int nMode;                              // 0x024
    int nX;                                 // 0x028
    int nY;                                 // 0x02C
    ROOM* hRoom;                            // 0x030
    unsigned short nInitFlags;              // 0x038
    unsigned short nVersion;                // 0x03A
    int bFromStream;                        // 0x03C
    int nQuality;                           // 0x040
    unsigned int nValue;                    // 0x044
    unsigned int nDurability;               // 0x048
    unsigned int nMaxDurability;            // 0x04C
    char _unk0x050[0x4];
    int dwItemFlags;                        // 0x054
    int nSeed;                              // 0x058
    int nModSeed;                           // 0x05C
    unsigned char nEarLevel;                // 0x060
    char _unk0x061[0x7];
    char szPlayerName[0x40];                // 0x068
    char _unk0x0A8[0x20];
};
struct D2ItemPlaceStrc
{
    int nPlace;                             // 0x00
    int nInventory;                         // 0x04
    D2ItemCellStrc tCell;                   // 0x08
    int nBodyLoc;                           // 0x0C

    D2ItemPlaceStrc(UNIT* hItem);   // 0x0000000140A6A180
};

void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs the records it takes are written out in this unit
ROOM* GameGetActiveRoom(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
// iblis: differs the records it takes are written out in this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
bool ITEMMODE_MoveItems(UNIT*, void*, void*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void ITEMS_RemoveFromAllPlayers(D2GameStrc*, UNIT*);   // 0x0000000140C08680
// iblis: differs the records it takes are written out in this unit
int ITEMS_GetItemLevelForNewItem(UNIT*, int);   // 0x0000000140C09330
UNIT* GAME_CreateItemEx(D2GameStrc*, D2ItemCreateStrc*, int);   // 0x0000000140C05F20
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F46B0(UNIT*, int);   // 0x00000001409F46B0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140E88A40
int OBJMODE_DropShrineGem(D2GameStrc* ptGame, UNIT* hUnit, int nItemId, UNIT* hReplaced)
{
    int bDropped = 0;
    D2CoordStrc tCoord;
    UNITS_GetCoords(hUnit, &tCoord);
    D2CoordStrc tFree;
    ROOM* hRoom = GameGetActiveRoom(ptGame, UnitGetRoom(hUnit), &tCoord, &tFree, 1);
    if (hRoom)
    {
        if (hReplaced)
        {
#line 1704 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
            if (INVENTORYGetHandItem(UNITS_GetInventory(hUnit, __FILE__, __LINE__)))
                return bDropped;
            int nItemGUID = UnitGetIdEx(hReplaced, __FILE__, __LINE__);
            D2ItemPlaceStrc tPlace(hReplaced);
            if (tPlace.nPlace != 0 || tPlace.nInventory != 0)
                return bDropped;
            if (!ITEMMODE_MoveItems(hUnit, nullptr, &tPlace, nullptr, &nItemGUID, 0, 1, false))
                return bDropped;
            ItemSetItemCell(hReplaced, tPlace.nInventory);
            sub_0000000140DD98E0(ptGame, hUnit, hReplaced, 32, 4, tPlace.nPlace, tPlace.nInventory, tPlace.nBodyLoc, tPlace.tCell);
            ItemSetItemCell(hReplaced, 0);
            ITEMS_RemoveFromAllPlayers(ptGame, hReplaced);
        }
        D2ItemCreateStrc tCreate;
        memset(&tCreate, 0, sizeof(tCreate));
        tCreate.hSpawner = nullptr;
        tCreate.pSeed = nullptr;
        tCreate.ptGame = ptGame;
        tCreate.nVersion = ptGame->nItemFormat;
        tCreate.nItemId = nItemId;
        tCreate.nMode = 3;
        tCreate.nX = tFree.nX;
        tCreate.nY = tFree.nY;
        tCreate.hRoom = hRoom;
        tCreate.nInitFlags = 1;
        tCreate.nQuality = 2;
        tCreate.nItemLevel = ITEMS_GetItemLevelForNewItem(hUnit, 0);
        UNIT* hItem = GAME_CreateItemEx(ptGame, &tCreate, 0);
        STATLIST_SetUnitStat(hItem, 70, 1, 0);
        sub_00000001409F46B0(hItem, 1);
        bDropped = 1;
    }
    return bDropped;
}
