// Gives a player the service a quest earned him on an item of his: Charsi makes it better, Larzuk puts sockets in it, Anya writes his name on it.
#include "D2Assert.h"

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
struct D2QuestFlagsStrc;
struct D2SeedStrc;
#pragma pack(push, 1)
struct D2QuestCommandStrc
{
    unsigned char nCmd;                     // 0x00
    int nService;                           // 0x01
    int nNpcId;                             // 0x05
    int nItem;                              // 0x09
    int bToBag;                             // 0x0D
    int nPlace;                             // 0x11
};
struct D2ServiceDoneStrc
{
    unsigned char nHeader;                  // 0x00
    int nItem;                              // 0x01
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
};
#pragma pack(pop)
struct D2HireDescStrc
{
    char ab00[0x0B];                        // 0x00
    unsigned char nService;                 // 0x0B
    char ab0C[4];                           // 0x0C
    unsigned char nQuest;                   // 0x10
};
struct D2PlayerDataStrc
{
    char szName[64];                        // 0x00
};
struct D2ItemDropStrc
{
    int an00[2];                            // 0x00
    D2SeedStrc* pSeed;                      // 0x08
    D2GameStrc* pGame;                      // 0x10
    int nItemLvl;                           // 0x18
    char ab1C[0x1E];                        // 0x1C
    unsigned short wItemFormat;             // 0x3A
    int bForce;                             // 0x3C
    int nQuality;                           // 0x40
    char ab44[0x7C];                        // 0x44
    unsigned int dwFlags2;                  // 0xC0
    int anC4[3];                            // 0xC4
};
struct D2NameStrc
{
    char ab00[8];                           // 0x00

    const char* c_str() const;   // 0x000000014033DC20
};
struct D2OptionalName
{
    char ab00[0x60];                        // 0x00

    D2OptionalName();   // 0x0000000140D0B160
    ~D2OptionalName();   // 0x0000000140D0BEB0
    D2OptionalName& operator=(const char* const& szName);   // 0x0000000140CFD370
    explicit operator bool() const;   // 0x0000000140D764B0
    D2NameStrc* operator->();   // 0x0000000140D766D0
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
bool ITEMMODE_EquipCursorItem(UNIT*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C67340
// iblis: differs the records it takes are written out in this unit
void sub_0000000140BBFFF0(bool*);   // 0x0000000140BBFFF0
// iblis: differs the records it takes are written out in this unit
struct D2ItemError
{
    void* ap00[4];                          // 0x00

    D2ItemError(D2GameStrc*& ptGame, UNIT*& hPlayer, UNIT*& item, D2QuestCommandStrc*& ptCommand);   // 0x0000000140D02510
};
int sub_0000000140D2F6D0(const D2ItemError& tError);   // 0x0000000140D2F6D0
// iblis: differs the records it takes are written out in this unit
struct D2PlaceError
{
    void* ap00[6];                          // 0x00

    D2PlaceError(D2GameStrc*& ptGame, UNIT*& hPlayer, int& nX, int& nY, D2ItemPlaceStrc& tTo, D2QuestCommandStrc*& ptCommand);   // 0x0000000140D0A230
};
int sub_0000000140D73430(const D2PlaceError& tError);   // 0x0000000140D73430
// iblis: differs the records it takes are written out in this unit
struct D2RoomError
{
    void* ap00[3];                          // 0x00

    D2RoomError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2QuestCommandStrc*& ptCommand);   // 0x0000000140D01350
};
int sub_0000000140D25E10(const D2RoomError& tError);   // 0x0000000140D25E10
// iblis: differs the records it takes are written out in this unit
struct D2NpcError
{
    void* ap00[3];                          // 0x00

    D2NpcError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2QuestCommandStrc*& ptCommand);   // 0x0000000140D048F0
};
int sub_0000000140D43680(const D2NpcError& tError);   // 0x0000000140D43680
// iblis: differs the records it takes are written out in this unit
struct D2ServiceError
{
    void* ap00[4];                          // 0x00

    D2ServiceError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2HireDescStrc*& ptReward, D2QuestCommandStrc*& ptCommand);   // 0x0000000140D09C30
};
int sub_0000000140D6FEA0(const D2ServiceError& tError);   // 0x0000000140D6FEA0
// iblis: differs the records it takes are written out in this unit
struct D2QuestError
{
    void* ap00[3];                          // 0x00

    D2QuestError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2HireDescStrc*& ptReward);   // 0x0000000140D01910
};
int sub_0000000140D29530(const D2QuestError& tError);   // 0x0000000140D29530
// iblis: differs the records it takes are written out in this unit
struct D2RewardError
{
    void* ap00[3];                          // 0x00

    D2RewardError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2HireDescStrc*& ptReward);   // 0x0000000140D064C0
};
int sub_0000000140D52530(const D2RewardError& tError);   // 0x0000000140D52530
// iblis: differs the records it takes are written out in this unit
struct D2KindError1
{
    void* ap00[3];                          // 0x00

    D2KindError1(D2GameStrc*& ptGame, UNIT*& hPlayer, D2QuestCommandStrc*& ptCommand);   // 0x0000000140D0A160
};
int sub_0000000140D72D30(const D2KindError1& tError);   // 0x0000000140D72D30
// iblis: differs the records it takes are written out in this unit
struct D2KindError2
{
    void* ap00[3];                          // 0x00

    D2KindError2(D2GameStrc*& ptGame, UNIT*& hPlayer, D2QuestCommandStrc*& ptCommand);   // 0x0000000140D01530
};
int sub_0000000140D26BD0(const D2KindError2& tError);   // 0x0000000140D26BD0
// iblis: differs the records it takes are written out in this unit
struct D2KindError3
{
    void* ap00[3];                          // 0x00

    D2KindError3(D2GameStrc*& ptGame, UNIT*& hPlayer, D2QuestCommandStrc*& ptCommand);   // 0x0000000140CFF470
};
int sub_0000000140D14E80(const D2KindError3& tError);   // 0x0000000140D14E80
// iblis: differs the records it takes are written out in this unit
struct D2KindError
{
    void* ap00[3];                          // 0x00

    D2KindError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2QuestCommandStrc*& ptCommand);   // 0x0000000140D07140
};
int sub_0000000140D595C0(const D2KindError& tError);   // 0x0000000140D595C0
// iblis: differs the records it takes are written out in this unit
struct D2MoveError
{
    void* ap00[3];                          // 0x00

    D2MoveError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2QuestCommandStrc*& ptCommand);   // 0x0000000140D082F0
};
int sub_0000000140D62A30(const D2MoveError& tError);   // 0x0000000140D62A30
// iblis: differs the records it takes are written out in this unit
struct D2TakeError
{
    void* ap00[3];                          // 0x00

    D2TakeError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2QuestCommandStrc*& ptCommand);   // 0x0000000140CFE790
};
int sub_0000000140D0E450(const D2TakeError& tError);   // 0x0000000140D0E450
// iblis: differs the records it takes are written out in this unit

UNIT* sub_0000000140DF8C70(UNIT*, int, unsigned int);   // 0x0000000140DF8C70
// iblis: differs the records it takes are written out in this unit
D2ItemCellStrc sub_0000000140CCD490(int);   // 0x0000000140CCD490
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int ITEMSDataTestFlagsDebug(UNIT*, int, int, const char*);   // 0x0000000140A40170
// iblis: differs the records it takes are written out in this unit
int INVENTORY_GetFreePosition(void*, UNIT*, int, int*, int*, unsigned char);   // 0x0000000140A6B630
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
D2HireDescStrc* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_00000001409A5180(D2QuestFlagsStrc*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit
D2QuestFlagsStrc* sub_0000000140BC9360(D2GameStrc*, UNIT*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A49B70(UNIT*);   // 0x0000000140A49B70
int sub_0000000140A49CD0(UNIT*);   // 0x0000000140A49CD0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A49E00(UNIT*);   // 0x0000000140A49E00
void sub_00000001409A5220(D2QuestFlagsStrc*, int, int);   // 0x00000001409A5220
// iblis: differs the records it takes are written out in this unit
void sub_0000000140F121E0(D2GameStrc*, UNIT*);   // 0x0000000140F121E0
// iblis: differs the records it takes are written out in this unit
void sub_00000001409A52B0(D2QuestFlagsStrc*, int, int);   // 0x00000001409A52B0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E0B770(D2GameStrc*, UNIT*);   // 0x0000000140E0B770
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B99950(D2GameStrc*);   // 0x0000000140B99950
// iblis: differs the records it takes are written out in this unit
void ITEMS_FillItemDrop(D2GameStrc*, D2ItemDropStrc*, UNIT*);   // 0x0000000140C06DB0
int ITEMS_IsEthereal(UNIT*);   // 0x0000000140A4AF40
// iblis: differs the records it takes are written out in this unit
int ITEMS_GetItemLevelForNewItem(UNIT*, int);   // 0x0000000140C09330
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
int ITEMSDataGetFlags(UNIT*);   // 0x0000000140A40370
const char* ItemGetPlayerNamePtr(UNIT*);   // 0x0000000140A441D0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C7D2F0(D2ClientStrc*, UNIT*);   // 0x0000000140C7D2F0
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void ITEMS_RemoveFromAllPlayers(D2GameStrc*, UNIT*);   // 0x0000000140C08680
// iblis: differs the records it takes are written out in this unit
UNIT* GAME_CreateItemEx(D2GameStrc*, D2ItemDropStrc*, int);   // 0x0000000140C05F20
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_0000000140C654A0(D2GameStrc*, UNIT*, void*);   // 0x0000000140C654A0
// iblis: differs the records it takes are written out in this unit
void D2GAME_NPC_RepairItem(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140DF5870
// iblis: differs the records it takes are written out in this unit
void ItemInitGUID(UNIT*, unsigned char);   // 0x0000000140C09D00
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void ItemSetPlayerName(UNIT*, const char*);   // 0x0000000140A44290
// iblis: differs the records it takes are written out in this unit
unsigned char ITEMS_GetMaxSockets(UNIT*);   // 0x0000000140A476E0
int ItemGetQuality(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A20210(D2SeedStrc*, int);   // 0x0000000140A20210
// iblis: differs the records it takes are written out in this unit
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
void ITEMS_AddSockets(UNIT*, int);   // 0x0000000140A479B0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void sub_0000000140E0B830(D2GameStrc*, UNIT*);   // 0x0000000140E0B830
// iblis: differs the records it takes are written out in this unit
void ItemSetInvPage(UNIT*, unsigned char);   // 0x0000000140A43DE0
void ItemSetBodyLoc(UNIT*, unsigned char);   // 0x0000000140A3F3F0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F6C50(void*, int);   // 0x00000001409F6C50
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F6DB0(void*, int);   // 0x00000001409F6DB0
// iblis: differs the records it takes are written out in this unit
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs the records it takes are written out in this unit
ROOM* GameGetActiveRoom(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, bool);   // 0x0000000140C05420
// iblis: differs the records it takes are written out in this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140C099D0(D2GameStrc*, UNIT*, UNIT*, ROOM*, int, int);   // 0x0000000140C099D0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860
void sub_0000000140C79C20(D2ClientStrc*, void*);   // 0x0000000140C79C20
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CE5730
int sub_0000000140CE5730_DoQuestService(D2GameStrc* ptGame, UNIT* hPlayer, D2QuestCommandStrc* ptCommand, bool bKeep)
{
    UNIT* hNpc = sub_0000000140DF8C70(hPlayer, ptCommand->nNpcId, 50);
    const unsigned long long nOne = 1;
    int anItems[1] = { ptCommand->nItem };
    D2ItemPlaceStrc tHand;
    D2ItemPlaceStrc tTo = ptCommand->bToBag ? D2ItemPlaceStrc(0, sub_0000000140CCD490(ptCommand->nPlace)) : D2ItemPlaceStrc();
    UNIT* item = SUNIT_GetServerUnit(ptGame, 4, anItems[0]);
#line 6263 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (!item || !ITEMSDataTestFlagsDebug(item, 16, __LINE__, __FILE__))
        return sub_0000000140D2F6D0(D2ItemError(ptGame, hPlayer, item, ptCommand));
    int nX;
    int nY;
#line 6265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (INVENTORY_GetFreePosition(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), item, sub_00000001409F8DC0(hPlayer, 0, ptGame->gameVersion != (GameVersion)1 ? 1 : 0), &nX, &nY, 0))
    {
        if (!ptCommand->bToBag || tTo.tCell.nX != nX || tTo.tCell.nY != nY)
            return sub_0000000140D73430(D2PlaceError(ptGame, hPlayer, nX, nY, tTo, ptCommand));
    }
    else if (ptCommand->bToBag || ptCommand->nPlace)
        return sub_0000000140D25E10(D2RoomError(ptGame, hPlayer, ptCommand));
    if (!hNpc)
        return sub_0000000140D43680(D2NpcError(ptGame, hPlayer, ptCommand));
#line 6275 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2HireDescStrc* ptReward = sub_0000000140A8D100((unsigned char)ptGame->gameVersion, UnitGetClassEx(hNpc, __FILE__, __LINE__));
    if (!ptReward || !ptReward->nService || ptCommand->nService != ptReward->nService)
        return sub_0000000140D6FEA0(D2ServiceError(ptGame, hPlayer, ptReward, ptCommand));
    if (ptReward->nQuest > 42)
        return sub_0000000140D29530(D2QuestError(ptGame, hPlayer, ptReward));
    if (ptReward->nQuest && !sub_00000001409A5180(sub_0000000140BC9360(ptGame, hPlayer), ptReward->nQuest - 1, 1))
        return sub_0000000140D52530(D2RewardError(ptGame, hPlayer, ptReward));
    switch (ptReward->nService)
    {
    case 1:
        if (!sub_0000000140A49B70(item))
            return sub_0000000140D72D30(D2KindError1(ptGame, hPlayer, ptCommand));
        break;
    case 2:
        if (!sub_0000000140A49CD0(item))
            return sub_0000000140D26BD0(D2KindError2(ptGame, hPlayer, ptCommand));
        break;
    case 3:
        if (!sub_0000000140A49E00(item))
            return sub_0000000140D14E80(D2KindError3(ptGame, hPlayer, ptCommand));
        break;
    default:
        return sub_0000000140D595C0(D2KindError(ptGame, hPlayer, ptCommand));
    }
    if (!bKeep && ptReward->nService != 3 && ptReward->nQuest)
    {
        bool bHad = false;
        if (ptReward->nService == 1)
        {
            bHad = sub_00000001409A5180(sub_0000000140BC9360(ptGame, hPlayer), 3, 0) ? true : false;
            int bPending = sub_00000001409A5180(sub_0000000140BC9360(ptGame, hPlayer), 3, 15);
            sub_00000001409A5220(sub_0000000140BC9360(ptGame, hPlayer), 3, 15);
            sub_0000000140F121E0(ptGame, hPlayer);
            if (!bPending)
                sub_00000001409A52B0(sub_0000000140BC9360(ptGame, hPlayer), 3, 15);
        }
        else
        {
            bHad = sub_00000001409A5180(sub_0000000140BC9360(ptGame, hPlayer), 35, 0) ? true : false;
            int bPending = sub_00000001409A5180(sub_0000000140BC9360(ptGame, hPlayer), 35, 15);
            sub_00000001409A5220(sub_0000000140BC9360(ptGame, hPlayer), 35, 15);
            sub_0000000140E0B770(ptGame, hPlayer);
            if (!bPending)
                sub_00000001409A52B0(sub_0000000140BC9360(ptGame, hPlayer), 35, 15);
        }
        if (!ITEMMODE_MoveItems(hPlayer, nullptr, &tHand, nullptr, anItems, 0, nOne, false))
            return 1;
        sub_0000000140B99950(ptGame);
        bool added = ITEMMODE_EquipCursorItem(hPlayer, &tHand, anItems, nOne, false);
#line 6361 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT(added);
        if (false)
            sub_0000000140BBFFF0(&added);
        if (ptReward->nService == 1)
        {
            if (!bHad)
                sub_00000001409A52B0(sub_0000000140BC9360(ptGame, hPlayer), 3, 0);
            sub_00000001409A5220(sub_0000000140BC9360(ptGame, hPlayer), 3, 1);
        }
        else
        {
            if (!bHad)
                sub_00000001409A52B0(sub_0000000140BC9360(ptGame, hPlayer), 35, 0);
            sub_00000001409A5220(sub_0000000140BC9360(ptGame, hPlayer), 35, 1);
        }
        return 4;
    }
    if (tTo.nPage != 4 && ptReward->nService != 1 && !sub_0000000140C664A0(hPlayer, &tHand, &tTo, anItems, nOne, false))
        return sub_0000000140D62A30(D2MoveError(ptGame, hPlayer, ptCommand));
    if ((tTo.nPage == 4 || ptReward->nService == 1) && !ITEMMODE_MoveItems(hPlayer, nullptr, &tHand, nullptr, anItems, 0, nOne, false))
        return sub_0000000140D0E450(D2TakeError(ptGame, hPlayer, ptCommand));
    switch (ptReward->nService)
    {
    case 1:
    {
        D2ItemDropStrc tDrop;
        ITEMS_FillItemDrop(ptGame, &tDrop, item);
        tDrop.dwFlags2 |= ITEMS_IsEthereal(item) ? 4 : 2;
        tDrop.dwFlags2 |= 32;
        tDrop.wItemFormat = ptGame->wItemFormat;
        tDrop.nQuality = 6;
        tDrop.nItemLvl = ITEMS_GetItemLevelForNewItem(hPlayer, 0) + 4;
        D2OptionalName tName;
        if (ITEMS_CheckIfFlagIsSet(ITEMSDataGetFlags(item), 0x1000000))
            tName = ItemGetPlayerNamePtr(item);
        sub_0000000140C7D2F0(UnitGetClient(hPlayer), hPlayer);
        ITEMS_RemoveFromAllPlayers(ptGame, item);
        item = GAME_CreateItemEx(ptGame, &tDrop, 0);
#line 6407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT(item);
#line 6408 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        anItems[0] = UnitGetIdEx(item, __FILE__, __LINE__);
        sub_0000000140C654A0(ptGame, item, nullptr);
        D2GAME_NPC_RepairItem(ptGame, item, nullptr);
        ItemInitGUID(item, 0);
        if (tName)
        {
            ItemSetFlags(item, 0x1000000, 1);
            ItemSetPlayerName(item, tName->c_str());
        }
        if (ptReward->nQuest)
            sub_0000000140F121E0(ptGame, hPlayer);
        bool success = true;
        if (tTo.nPage == 0)
            success = ITEMMODE_EquipCursorItem(hPlayer, &tTo, anItems, nOne, false);
        if (false)
            sub_0000000140BBFFF0(&success);
#line 6425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT(success);
        break;
    }
    case 2:
    {
        ItemSetFlags(item, 0x800, 1);
        int nSockets = ITEMS_GetMaxSockets(item);
        switch (ItemGetQuality(item))
        {
        case 4:
            nSockets = nSockets < 2 ? nSockets : 2;
            nSockets = sub_0000000140A20210(ITEMS_GetItemSeed(item), nSockets) + 1;
            break;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            nSockets = nSockets < 1 ? nSockets : 1;
            break;
        }
        ITEMS_AddSockets(item, nSockets);
        if (ptReward->nQuest)
            sub_0000000140E0B770(ptGame, hPlayer);
        break;
    }
    case 3:
    {
        D2PlayerDataStrc* ptPlayerInfo = UnitGetPlayerInfo(hPlayer);
#line 6462 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT(ptPlayerInfo);
        ItemSetFlags(item, 0x1000000, 1);
        ItemSetPlayerName(item, ptPlayerInfo->szName);
        if (ptReward->nQuest)
            sub_0000000140E0B830(ptGame, hPlayer);
        break;
    }
    }
    if (!ptCommand->bToBag)
    {
        sub_0000000140C7D2F0(UnitGetClient(hPlayer), hPlayer);
        ItemSetFlags(item, 0x4000, 0);
        ItemSetInvPage(item, 255);
        ItemSetBodyLoc(item, 0);
        UNITS_ChangeAnimMode(item, 3);
        sub_00000001409F6C50(item, 0);
        sub_00000001409F6DB0(item, 0);
        D2CoordStrc tAt;
        D2CoordStrc tDrop;
        UNITS_GetCoords(hPlayer, &tAt);
        ROOM* hRoom = GameGetActiveRoom(ptGame, UnitGetRoom(hPlayer), &tAt, &tDrop, true);
        if (hRoom)
            sub_0000000140C099D0(ptGame, hPlayer, item, hRoom, tDrop.nX, tDrop.nY);
        else
            ITEMS_RemoveFromAllPlayers(ptGame, item);
    }
    else
    {
        ItemSetFlags(item, 0x4000, 0);
        sub_0000000140DD98E0(ptGame, hPlayer, item, 1, 2, tTo.nPage, tTo.n04, tTo.n0C, tTo.tCell);
    }
    UNITS_RefreshInventory(hPlayer, 1);
    D2ServiceDoneStrc tDone;
    tDone.nHeader = 0x58;
    tDone.nItem = ptCommand->nItem;
    tDone.n05 = 6;
    tDone.n06 = 0;
    sub_0000000140C79C20(UnitGetClient(hPlayer), &tDone);
    return 0;
}
