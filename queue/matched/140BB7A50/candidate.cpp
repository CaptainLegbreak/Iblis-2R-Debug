// A test command: fills a tester's stash with one plain piece of armour after another until there is no room.
#include "D2Assert.h"
#include <cstring>

struct D2InventoryStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
#include <string.h>
struct D2ClientStrc;
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2GameStrc;
struct D2SeedStrc;
struct D2ItemsTxt
{
    char ab00[0x143];                       // 0x000
    unsigned char bSpawnable;               // 0x143
    char ab144[0x7C];                       // 0x144
};
struct D2ItemsVector
{
    void* p00;                              // 0x00

    D2ItemsTxt* data();   // 0x00000001409994E0
    D2ItemsTxt& operator[](unsigned long long nItem);   // 0x000000014098BBE0
};
struct D2ItemsTableStrc
{
    D2ItemsVector tItems;                   // 0x00
    void* ap08[2];                          // 0x08
    D2ItemsTxt* ptArmor;                    // 0x18
    void* p20;                              // 0x20
    D2ItemsTxt* ptMisc;                     // 0x28
};
struct D2ItemDropStrc
{
    UNIT* hUnit;                            // 0x00
    D2SeedStrc* pSeed;                      // 0x08
    D2GameStrc* pGame;                      // 0x10
    int nItemLvl;                           // 0x18
    int n1C;                                // 0x1C
    int nId;                                // 0x20
    int nSpawnType;                         // 0x24
    int nX;                                 // 0x28
    int nY;                                 // 0x2C
    ROOM* hRoom;                            // 0x30
    unsigned short wUnitInitFlags;          // 0x38
    unsigned short wItemFormat;             // 0x3A
    int bForce;                             // 0x3C
    int nQuality;                           // 0x40
    int an44[33];                           // 0x44
};
struct D2StashFillTask
{
    char ab00[0x100];                       // 0x00

    D2StashFillTask(UNIT*& hPlayer, int& nArmors, int& nFirst, D2ItemsTableStrc*& ptTableDesc, D2ItemDropStrc& tDrop, D2GameStrc*& ptGame, int& nCount, int& nPage, ROOM*& hRoom);   // 0x0000000140BC0FF0
};
struct D2TaskHandle
{
    void* p00;                              // 0x00

    ~D2TaskHandle();   // 0x0000000140356950
};
struct D2TaskQueueStrc
{
    void* p00;                              // 0x00

    D2TaskHandle Post(D2StashFillTask&& tTask, void* pAfter, bool bNow);   // 0x0000000140BBFBA0
};
enum class GameVersion : unsigned char;
struct D2GameStrc
{
    char _unk0x000[0x106];
    GameVersion gameVersion;                // 0x106
    char _unk0x107[0x21];
    unsigned short wItemFormat;             // 0x128
};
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

    D2ItemPlaceStrc();   // 0x0000000140A6A010
    D2ItemPlaceStrc(int nPage, D2ItemCellStrc tCell);   // 0x0000000140A6A120
};
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
extern int g_00000001499C1FD4;   // 0x00000001499C1FD4

int sub_0000000143A6B4B0(const char*);   // 0x0000000143A6B4B0
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs the records it takes are written out in this unit
ROOM* GameGetActiveRoom(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, bool);   // 0x0000000140C05420
// iblis: differs the records it takes are written out in this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2ItemsTableStrc* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140571070(int);   // 0x0000000140571070
UNIT* GAME_CreateItemEx(D2GameStrc*, D2ItemDropStrc*, int);   // 0x0000000140C05F20
// iblis: differs the records it takes are written out in this unit
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int INVENTORY_GetFreePosition(void*, UNIT*, int, int*, int*, unsigned char);   // 0x0000000140A6B630
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_PickUpItem(UNIT*, int, unsigned char, int, unsigned char, unsigned char);   // 0x0000000140C65B40
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860
void* sub_000000014054CAE0();   // 0x000000014054CAE0
void DUNGEON_AllocDrlgDelete(ROOM*, int, int);   // 0x000000014090CBB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void UNITROOM_RemoveUnitFromRoom(UNIT*);   // 0x0000000140A81840
void ITEMS_RemoveFromAllPlayers(D2GameStrc*, UNIT*);   // 0x0000000140C08680
// iblis: differs the records it takes are written out in this unit
D2TaskQueueStrc* sub_0000000141974FF0();   // 0x0000000141974FF0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140BB7A50
int sub_0000000140BB7A50_StashFill(D2GameStrc* ptGame, UNIT* hPlayer, const char* szCount)
{
    int nCount = szCount ? sub_0000000143A6B4B0(szCount) : -1;
    int nDone = 0;
    D2CoordStrc tAt;
    D2CoordStrc tDrop;
    UNITS_GetCoords(hPlayer, &tAt);
    ROOM* hRoom = GameGetActiveRoom(ptGame, UnitGetRoom(hPlayer), &tAt, &tDrop, true);
    D2ItemsTableStrc* ptTableDesc = DATATBLS_GetItemsTable((unsigned char)ptGame->gameVersion);
#line 6145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT(ptTableDesc);
    int nFirst = (int)(ptTableDesc->ptArmor - ptTableDesc->tItems.data());
    int nArmors = (int)(ptTableDesc->ptMisc - ptTableDesc->ptArmor);
    int nPage = 4;
    D2ItemDropStrc tItem;
    memset(&tItem, 0, sizeof(tItem));
    tItem.hUnit = hPlayer;
    tItem.pGame = ptGame;
    tItem.wItemFormat = ptGame->wItemFormat;
    tItem.nSpawnType = 3;
    tItem.nX = tDrop.nX;
    tItem.nY = tDrop.nY;
    tItem.hRoom = hRoom;
    tItem.wUnitInitFlags = 1;
    tItem.nQuality = 2;
    tItem.nItemLvl = g_00000001499C1FD4;
    if (nCount <= nDone && hRoom)
    {
        bool bRoom = true;
        while (bRoom)
        {
            int nItem = sub_0000000140491090(UNITS_GetSeed(hPlayer), nArmors) + nFirst;
            if (!ptTableDesc->tItems[nItem].bSpawnable)
                continue;
            tItem.nId = sub_0000000140571070(nItem);
            UNIT* hItem = GAME_CreateItemEx(ptGame, &tItem, 0);
#line 6184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
            if (!hItem)
            {
#line 6184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
                LogWrite("ItemCheats", 4, __FILE__, __LINE__, "Could not spawn: %u!", nItem);
                continue;
            }
            if (bRoom)
            {
                int nX;
                int nY;
                int nGrid = sub_00000001409F8DC0(hPlayer, (unsigned char)nPage, ptGame->gameVersion != (GameVersion)1 ? 1 : 0);
#line 6191 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
                if (INVENTORY_GetFreePosition(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), hItem, nGrid, &nX, &nY, (unsigned char)nPage))
                {
#line 6193 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
                    if (ITEMMODE_PickUpItem(hPlayer, UnitGetIdEx(hItem, __FILE__, __LINE__), 0, 100, 1, 0))
                    {
                        const unsigned long long nOne = 1;
                        D2ItemPlaceStrc tHand;
                        D2ItemCellStrc tCell = { (unsigned short)nX, (unsigned short)nY };
                        D2ItemPlaceStrc tTo(nPage, tCell);
#line 6198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
                        int nItemId = UnitGetIdEx(hItem, __FILE__, __LINE__);
                        if (sub_0000000140C664A0(hPlayer, &tHand, &tTo, &nItemId, nOne, false))
                        {
                            ItemSetFlags(hItem, 0x4000, 0);
                            sub_0000000140DD98E0(ptGame, hPlayer, hItem, 1, 2, tTo.nPage, tTo.n04, tTo.n0C, tTo.tCell);
                            UNITS_RefreshInventory(hPlayer, 1);
                        }
                    }
                }
                else
                {
                    bRoom = false;
                    sub_000000014054CAE0();
#line 6215 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
                    DUNGEON_AllocDrlgDelete(hRoom, UnitGetType(hItem), UnitGetIdEx(hItem, __FILE__, __LINE__));
                    UNITS_FreeCollisionPath(hItem);
                    UNITROOM_RemoveUnitFromRoom(hItem);
                    ITEMS_RemoveFromAllPlayers(ptGame, hItem);
                }
            }
        }
    }
    sub_0000000141974FF0()->Post(D2StashFillTask(hPlayer, nArmors, nFirst, ptTableDesc, tItem, ptGame, nCount, nPage, hRoom), nullptr, true);
    return 1;
}
