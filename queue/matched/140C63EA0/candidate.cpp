// Puts the gem, rune or jewel in a player's hand into a socket.
#include "D2Assert.h"
#include <cstring>

struct D2ClientStrc;
struct D2InventoryStrc;
struct Local;
// iblis: std:c++17
struct UNIT;
struct ROOM;
void* ITEMSGetContainer(UNIT*);   // 0x0000000140A72280
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
struct D2GuidStrc
{
    unsigned char an00[16];                 // 0x00
};
#include <cstring>
enum class GameType : unsigned char
{
    Local = 0
};
struct D2GameStrc
{
    char _unk0x000[0x101];
    GameType nField101;                     // 0x101
    char _unk0x102[0x4];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x1];
    int nField108;                         // 0x108
};
struct D2ItemsTxt
{
    char _unk0x000[0x12E];
    short nGemOffset;                       // 0x12E
};
struct D2RunesTxt
{
    char _unk0x000[0x40];
    unsigned short nSeasonFirst;            // 0x040
    unsigned short nSeasonLast;             // 0x042
    char _unk0x044[0xA0];
    unsigned char anModes[4];               // 0x0E4
};
#define GAME_MODE(ptGame) ((ptGame)->nField101 == GameType::Local && (ptGame)->nField108 ? 1 : 2)
#define TEST_MODE(anFlags, nMode) (((anFlags)[(nMode) >> 3] & gdwBitMasks[(nMode) & 7]) ? true : false)

UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int ITEMSDataTestFlagsDebug(UNIT*, int, int, const char*);   // 0x0000000140A40170
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A47F70(UNIT*);   // 0x0000000140A47F70
bool sub_0000000140A47FA0(UNIT*);   // 0x0000000140A47FA0
// iblis: differs the records it takes are written out in this unit
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
bool sub_0000000140A48100(UNIT*, int);   // 0x0000000140A48100
unsigned char ItemGetBodyLoc(UNIT*);   // 0x0000000140A3F330
bool sub_0000000140A481F0(UNIT*, int, UNIT*);   // 0x0000000140A481F0
// iblis: differs the records it takes are written out in this unit
int ITEMS_CheckIfSocketable(UNIT*);   // 0x0000000140A47350
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140A6A5A0(UNIT*);   // 0x0000000140A6A5A0
unsigned int INVENTORY_GetItemCount(void*);   // 0x0000000140A6F700
// iblis: differs the records it takes are written out in this unit
unsigned char ITEMS_GetSockets(UNIT*);   // 0x0000000140A47920
// iblis: differs the records it takes are written out in this unit
int Inventory_RemoveItem(void*, UNIT*, int);   // 0x0000000140A6B210
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_0000000140C6CCB0(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C6CCB0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140915AD0(UNIT*, UNIT*);   // 0x0000000140915AD0
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void sub_0000000140A3F3F0(void*, unsigned char);   // 0x0000000140A3F3F0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140A43DE0(void*, unsigned char);   // 0x0000000140A43DE0
// iblis: differs the records it takes are written out in this unit
D2RunesTxt* ITEMS_GetRunesTxtRecordFromItem(UNIT*);   // 0x0000000140A485B0
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140B995C0(D2GameStrc*, unsigned short, unsigned short);   // 0x0000000140B995C0
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void* sub_0000000140A6AB90(void*, int);   // 0x0000000140A6AB90
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
bool sub_0000000140A6AC50(void*);   // 0x0000000140A6AC50
// iblis: differs the records it takes are written out in this unit
int sub_0000000140B1C240(UNIT*, UNIT*, int);   // 0x0000000140B1C240
// iblis: differs the records it takes are written out in this unit
void sub_0000000140BE2760(D2ClientStrc*, UNIT*);   // 0x0000000140BE2760
bool ItemGetGUID(UNIT*, D2GuidStrc*);   // 0x0000000140A40AB0
// iblis: differs the records it takes are written out in this unit
bool sub_00000001437A9AF0(D2GuidStrc*);   // 0x00000001437A9AF0
// iblis: differs the records it takes are written out in this unit
void ItemSetGUID(UNIT*, D2GuidStrc*);   // 0x0000000140A40BB0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C0AFE0(D2GameStrc*, UNIT*);   // 0x0000000140C0AFE0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C0B090(D2GameStrc*, UNIT*);   // 0x0000000140C0B090
// iblis: differs the records it takes are written out in this unit

// 0x0000000140C63EA0
int ITEMMODE_PlaceCursorItemInBelt(D2GameStrc* ptGame, UNIT* hPlayer, int nHandGUID, int nItemGUID, bool bNoLimit)
{
    UNIT* hand = SUNIT_GetServerUnit(ptGame, 4, nHandGUID);
    if (!hand)
        return 0;
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, nItemGUID);
    if (!hItem)
        return 0;
#line 1966 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    if (!ITEMSDataTestFlagsDebug(hItem, 16, __LINE__, __FILE__))
        return 0;
#line 1969 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    if (!sub_0000000140A47F70(hand) || !ITEMSDataTestFlagsDebug(hand, 16, __LINE__, __FILE__) || !ITEMSDataTestFlagsDebug(hItem, 0x800, __LINE__, __FILE__))
        return 0;
    if (sub_0000000140A47FA0(hand) && !bNoLimit)
    {
#line 1976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(ptGame->gameVersion, UnitGetClassEx(hand, __FILE__, __LINE__));
        if (ptItemsTxt)
        {
            int nGem = ptItemsTxt->nGemOffset;
            if (sub_0000000140A48100(hItem, nGem))
                return 0;
            if (ItemGetBodyLoc(hItem) && sub_0000000140A481F0(hPlayer, nGem, hItem))
                return 0;
        }
    }
    if (!ITEMS_CheckIfSocketable(hItem))
        return 0;
#line 1994 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    if (!UNITS_GetInventory(hItem, __FILE__, __LINE__))
        sub_0000000140A6A5A0(hItem);
#line 1997 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    if (INVENTORY_GetItemCount(UNITS_GetInventory(hItem, __FILE__, __LINE__)) >= ITEMS_GetSockets(hItem))
        return 0;
#line 2000 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(!ITEMSGetContainer(hand));
    D2_ASSERT(!UnitGetRoom(hand));
#line 2003 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    if (!Inventory_RemoveItem(UNITS_GetInventory(hItem, __FILE__, __LINE__), hand, 1))
        return 0;
    sub_00000001409F4720(hand, 0);
    sub_0000000140C6CCB0(ptGame, hand, hItem, 0);
    sub_0000000140915AD0(hand, hItem);
    UNITS_ChangeAnimMode(hand, 6);
    sub_0000000140A3F3F0(hand, 0);
    sub_0000000140A43DE0(hand, 255);
    D2RunesTxt* ptRunesTxt = ITEMS_GetRunesTxtRecordFromItem(hItem);
    if (!ptRunesTxt)
        return 1;
#line 2019 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    if (!ITEMSDataTestFlagsDebug(hItem, 0x4000000, __LINE__, __FILE__))
    {
        bool bNotHere = TEST_MODE(ptRunesTxt->anModes, GAME_MODE(ptGame));
        if (bNotHere)
            return 1;
    }
    if (!sub_0000000140B995C0(ptGame, ptRunesTxt->nSeasonFirst, ptRunesTxt->nSeasonLast))
        return 1;
    if (StatsGetState_1409D1C80(hPlayer, 186))
    {
        D2ClientStrc* hClient = UnitGetClient(hPlayer);
        UNIT* player = CLIENTS_GetPlayerFromClient(hClient, 0);
#line 2036 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT(player);
        void* proxy = sub_0000000140A6AB90(UNITS_GetInventory(player, __FILE__, __LINE__), UnitGetIdEx(hPlayer, __FILE__, __LINE__));
        D2_ASSERT(proxy);
        if (!sub_0000000140A6AC50(proxy))
            return 1;
    }
    if (sub_0000000140B1C240(hItem, hand, 0))
    {
        sub_0000000140BE2760(UnitGetClient(hPlayer), hItem);
        D2GuidStrc tGuid;
        if (!ItemGetGUID(hItem, &tGuid))
        {
            D2GuidStrc fixupGuid;
            bool result = sub_00000001437A9AF0(&fixupGuid);
#line 2053 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
D2_ASSERT(result && sizeof(fixupGuid) == sizeof(tGuid));
            memcpy(&tGuid, &fixupGuid, sizeof(tGuid));
            ItemSetGUID(hItem, &tGuid);
        }
    }
    sub_0000000140C0AFE0(ptGame, hItem);
    sub_0000000140C0B090(ptGame, hItem);
    return 1;
}
