// Makes an item: a new one with everything that is rolled for it, or one out of a saved character's stream.
#include "D2Assert.h"

struct D2ClientStrc;
struct D2SeedStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
enum class D2ItemQuest : unsigned char
{
    None = 0
};
enum D2UnitType
{
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1,
    UNIT_OBJECT = 2
};
struct D2GameStrc;
struct D2ItemCreateStrc
{
    UNIT* hSpawner;                         // 0x000
    char _unk0x008[0x8];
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
    char _unk0x040[0x4];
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
struct D2ItemsTxt
{
    char _unk0x000[0xFE];
    unsigned short nVersion;                // 0x0FE
    char _unk0x100[0x3A];
    D2ItemQuest n13A;                     // 0x13A
};
struct D2MonStatsTxt
{
    char _unk0x000[0x36];
    unsigned short nNameStr;                // 0x036
};
struct D2SuperUniquesTxt
{
    char _unk0x000[0x2];
    unsigned short nNameStr;                // 0x002
};
struct D2MonsterDataStrc
{
    char _unk0x000[0x2A];
    short nSuperUnique;                     // 0x02A
};
struct D2PlayerInfoStrc
{
    char szName[0x40];                      // 0x000
};
struct D2ObjectsTxt
{
    char _unk0x000[0x42];
    char szName[0x40];                      // 0x042
};
struct D2ObjectInfoStrc
{
    D2ObjectsTxt* ptObjectsTxt;             // 0x000
};
struct D2SpawnerStrc
{
    int nType;                              // 0x000
    int nClass;                             // 0x004
    char _unk0x008[0x8];
    D2ObjectInfoStrc* ptObjectInfo;         // 0x010
};
struct D2ItemRecordsStrc
{
    const D2ItemsTxt& operator[](unsigned long long nIndex) const;   // 0x000000014098BBE0
};
struct D2ItemsTableStrc
{
    D2ItemRecordsStrc tRecords;             // 0x00
};
struct D2ClockSpanStrc
{
    long long nTicks;                       // 0x00

    D2ClockSpanStrc(const D2ClockSpanStrc& tOther);
};
struct D2ClockNowStrc
{
    long long nTicks;                       // 0x00

    D2ClockNowStrc(const D2ClockNowStrc& tOther);
    D2ClockSpanStrc SinceEpoch();   // 0x00000001408A7A40
};
struct D2HoursStrc
{
    int nHours;                             // 0x00

    D2HoursStrc(const D2HoursStrc& tOther);   // 0x0000000140A5FCF0
};
D2ClockNowStrc sub_00000001408A7800();   // 0x00000001408A7800
// iblis: differs the records it takes are written out in this unit
D2HoursStrc sub_0000000140A5F7A0(const D2ClockSpanStrc& tSpan);   // 0x0000000140A5F7A0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140A448A0(UNIT* hItem, D2HoursStrc tHours);   // 0x0000000140A448A0
// iblis: differs the records it takes are written out in this unit
struct D2TextStrc
{
    const char* szText;                     // 0x00
    unsigned long long nLength;             // 0x08

    D2TextStrc(const char* szSource);   // 0x0000000140384160
    D2TextStrc(const D2TextStrc& tOther);
};
unsigned short sub_0000000140F449C0(D2TextStrc tText);   // 0x0000000140F449C0
// iblis: differs the records it takes are written out in this unit
struct D2StreamOptionsStrc
{
    unsigned long long n00;                 // 0x00

    D2StreamOptionsStrc();   // 0x0000000140BC1730
};
int sub_0000000140A4B2F0(UNIT* hItem, char* pBuffer, int nSize, int bA, int bB, int bC, const D2StreamOptionsStrc& tOptions);   // 0x0000000140A4B2F0
// iblis: differs the records it takes are written out in this unit

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
D2ItemsTableStrc* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
// iblis: differs the records it takes are written out in this unit
unsigned long long sub_00000001409A1B90(D2ItemsTableStrc*);   // 0x00000001409A1B90
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, ROOM*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the records it takes are written out in this unit
void ItemSetInvPage(UNIT*, unsigned char);   // 0x0000000140A43DE0
void ItemSetBodyLoc(UNIT*, unsigned char);   // 0x0000000140A3F3F0
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void ItemSetVersion(UNIT*, unsigned short);   // 0x0000000140A4A830
void sub_00000001409F4DE0(UNIT*, int);   // 0x00000001409F4DE0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void ItemSetModSeed(UNIT*, unsigned int);   // 0x0000000140A3F710
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
void ItemSetItemLevel(UNIT*, int);   // 0x0000000140A40850
int D2GAME_InitItemStats(D2GameStrc*, UNIT**, D2ItemCreateStrc*, int);   // 0x0000000140C05510
// iblis: differs the records it takes are written out in this unit
void GameFreeUnit(D2GameStrc*, UNIT*);   // 0x0000000140C98F80
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C104A0(D2GameStrc*, UNIT*, bool);   // 0x0000000140C104A0
// iblis: differs the records it takes are written out in this unit
void ITEMSDataChronicleInit(UNIT*);   // 0x0000000140A3EFC0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C0E900(D2GameStrc*, UNIT*);   // 0x0000000140C0E900
// iblis: differs the records it takes are written out in this unit
void sub_0000000140A446E0(UNIT*, unsigned short);   // 0x0000000140A446E0
D2MonStatsTxt* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
// iblis: differs the records it takes are written out in this unit
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
D2MonsterDataStrc* UnitGetMonsterData(UNIT*);   // 0x0000000140618EF0
// iblis: differs the records it takes are written out in this unit
D2SuperUniquesTxt* DATATBLS_GetSuperUniquesTxtRecord(unsigned char, int);   // 0x0000000140A8ECC0
// iblis: differs the records it takes are written out in this unit
void LOGMANAGER_LogWritePrefixedLine(const char*, const char*, ...);   // 0x0000000141962FC0
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
unsigned short ItemGetVersion(UNIT*);   // 0x0000000140A4A770
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int ITEMSDataGetFlags(UNIT*);   // 0x0000000140A40370
unsigned char ITEMS_GetMaxSockets(UNIT*);   // 0x0000000140A476E0
unsigned int ItemGetModSeed(UNIT*);   // 0x0000000140A3F650
// iblis: differs the records it takes are written out in this unit
void ITEMS_AddSockets(UNIT*, int);   // 0x0000000140A479B0
int ITEMSGetType(UNIT*);   // 0x0000000140A42620
// iblis: differs the records it takes are written out in this unit
void StatsSetCurrentStat(UNIT*, int, int);   // 0x0000000140BC3370
void sub_00000001409127B0(UNIT*, int, int, unsigned short);   // 0x00000001409127B0
void ItemSetPlayerName(UNIT*, const char*);   // 0x0000000140A44290
// iblis: differs the records it takes are written out in this unit
void ItemSetEarLevel(UNIT*, unsigned char);   // 0x0000000140A44550
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2PlayerInfoStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
// iblis: differs the records it takes are written out in this unit
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int ClientTestFlag(D2ClientStrc*, unsigned short);   // 0x0000000140C83360
// iblis: differs the records it takes are written out in this unit
void ItemInitGUID(UNIT*, unsigned char);   // 0x0000000140C09D00
int sub_0000000140A4B390(unsigned char, const char*, unsigned long long, int, void*);   // 0x0000000140A4B390
// iblis: differs the records it takes are written out in this unit
UNIT* ITEMSCreateEx(D2GameStrc*, UNIT*, void*, int, int, void*, int*, int, const char*, int);   // 0x0000000140C05090
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C0AFE0(D2GameStrc*, UNIT*);   // 0x0000000140C0AFE0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C0B090(D2GameStrc*, UNIT*);   // 0x0000000140C0B090
// iblis: differs the records it takes are written out in this unit

// 0x0000000140C05F20
UNIT* GAME_CreateItemEx(D2GameStrc* ptGame, D2ItemCreateStrc* ptCreate, int bKeepSeeds)
{
    if (ptGame->gameVersion == GameVersion::Original)
    {
        D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt((unsigned char)ptGame->gameVersion, ptCreate->nItemId);
        if (!ptItemsTxt)
            return nullptr;
        if (ptItemsTxt->nVersion >= 100)
            return nullptr;
    }
    D2ItemsTableStrc* ptItemStats = DATATBLS_GetItemsTable((unsigned char)ptGame->gameVersion);
#line 2212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (ptCreate->nItemId >= sub_00000001409A1B90(ptItemStats))
        return nullptr;
    UNIT* hNewItem = sub_0000000140C98E50(4, ptCreate->nItemId, ptCreate->nX, ptCreate->nY, ptCreate->ptGame, ptCreate->hRoom, ptCreate->nInitFlags, ptCreate->nMode, 0, nullptr);
#line 2237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(hNewItem);
    switch (ptCreate->nMode)
    {
    case 3:
    case 4:
        ItemSetInvPage(hNewItem, 255);
        ItemSetBodyLoc(hNewItem, 0);
        break;
    }
    ItemSetFlags(hNewItem, 0x80000, 1);
    ItemSetVersion(hNewItem, ptCreate->nVersion);
    if (bKeepSeeds || ptCreate->bFromStream)
    {
        sub_00000001409F4DE0(hNewItem, ptCreate->nSeed);
        sub_0000000140A3EC10(UNITS_GetSeed(hNewItem), ptCreate->nSeed);
        ItemSetModSeed(hNewItem, ptCreate->nModSeed);
        sub_0000000140A3EC10(ITEMS_GetItemSeed(hNewItem), ptCreate->nModSeed);
    }
    if (ptCreate->nItemLevel <= 0)
        ptCreate->nItemLevel = 1;
    ItemSetItemLevel(hNewItem, ptCreate->nItemLevel);
    if (!ptCreate->bFromStream)
        ItemSetFlags(hNewItem, 0x2000, 1);
    ItemSetInvPage(hNewItem, 255);
    if (!D2GAME_InitItemStats(ptGame, &hNewItem, ptCreate, 1))
    {
        GameFreeUnit(ptGame, hNewItem);
        return nullptr;
    }
    if (sub_0000000140C104A0(ptGame, hNewItem, ptItemStats->tRecords[ptCreate->nItemId].n13A != D2ItemQuest::None ? true : false))
    {
        ITEMSDataChronicleInit(hNewItem);
        ItemSetFlags(hNewItem, 0x10000000, 1);
        D2HoursStrc tFound = sub_0000000140A5F7A0(sub_00000001408A7800().SinceEpoch());
        sub_0000000140A448A0(hNewItem, tFound);
        sub_0000000140C0E900(ptGame, hNewItem);
        if (ptCreate->hSpawner)
        {
            switch (((D2SpawnerStrc*)ptCreate->hSpawner)->nType)
            {
            case UNIT_MONSTER:
                sub_0000000140A446E0(hNewItem, sub_00000001403A85A0((unsigned char)ptGame->gameVersion, ((D2SpawnerStrc*)ptCreate->hSpawner)->nClass)->nNameStr);
                if (MonsterUniqueTestFlag(ptCreate->hSpawner, 2))
                {
                    D2MonsterDataStrc* ptMonsterData = UnitGetMonsterData(ptCreate->hSpawner);
                    if (!ptMonsterData || !ptMonsterData->nSuperUnique)
                        break;
                    D2SuperUniquesTxt* ptSuperUnique = DATATBLS_GetSuperUniquesTxtRecord((unsigned char)ptGame->gameVersion, ptMonsterData->nSuperUnique);
                    if (ptSuperUnique && ptSuperUnique->nNameStr)
                        sub_0000000140A446E0(hNewItem, ptSuperUnique->nNameStr);
                }
                break;
            case UNIT_OBJECT:
                sub_0000000140A446E0(hNewItem, sub_0000000140F449C0(((D2SpawnerStrc*)ptCreate->hSpawner)->ptObjectInfo->ptObjectsTxt->szName));
                break;
            case UNIT_PLAYER:
                sub_0000000140A446E0(hNewItem, 3060);
                break;
            default:
                sub_0000000140A446E0(hNewItem, 0);
                break;
            }
        }
        else
        {
            sub_0000000140A446E0(hNewItem, 27229);
            LOGMANAGER_LogWritePrefixedLine("ITEM", "Creating item with unknown spawner");
        }
    }
    if (ptCreate->bFromStream)
    {
        ItemSetFlags(hNewItem, 0x10, ITEMS_CheckIfFlagIsSet(ptCreate->dwItemFlags, 0x10));
        ItemSetFlags(hNewItem, 0x1000, ITEMS_CheckIfFlagIsSet(ptCreate->dwItemFlags, 0x1000));
        if (!ItemGetVersion(hNewItem) && !ITEMSIsA(hNewItem, 3) && ITEMS_CheckIfFlagIsSet(ptCreate->dwItemFlags, 0x800) && !ITEMS_CheckIfFlagIsSet(ITEMSDataGetFlags(hNewItem), 0x800))
        {
            if (ITEMS_GetMaxSockets(hNewItem))
            {
                int nSockets = ItemGetModSeed(hNewItem) % ITEMS_GetMaxSockets(hNewItem) + 1;
                ITEMS_AddSockets(hNewItem, nSockets);
            }
            else
            {
                ItemSetFlags(hNewItem, 0x800, 0);
            }
        }
        ItemSetFlags(hNewItem, 0x800, ITEMS_CheckIfFlagIsSet(ptCreate->dwItemFlags, 0x800));
        ItemSetFlags(hNewItem, 0x100, ITEMS_CheckIfFlagIsSet(ptCreate->dwItemFlags, 0x100));
        ItemSetFlags(hNewItem, 0x20000, ITEMS_CheckIfFlagIsSet(ptCreate->dwItemFlags, 0x20000));
        if (ITEMSGetType(hNewItem) == 4)
        {
            StatsSetCurrentStat(hNewItem, 14, ptCreate->nValue);
        }
        else
        {
#line 2395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT(ptCreate->nValue >= 0);
            sub_00000001409127B0(hNewItem, 70, ptCreate->nValue, 0);
        }
        ptCreate->nMaxDurability = ptCreate->nMaxDurability < 255 ? ptCreate->nMaxDurability : 255;
        ptCreate->nDurability = ptCreate->nDurability < ptCreate->nMaxDurability ? ptCreate->nDurability : ptCreate->nMaxDurability;
        sub_00000001409127B0(hNewItem, 72, ptCreate->nDurability, 0);
        sub_00000001409127B0(hNewItem, 73, ptCreate->nMaxDurability, 0);
    }
    if (ITEMSGetType(hNewItem) == 7)
    {
        if (ptCreate->bFromStream)
        {
            ItemSetPlayerName(hNewItem, ptCreate->szPlayerName);
            ItemSetEarLevel(hNewItem, ptCreate->nEarLevel);
            ItemSetFlags(hNewItem, 0x8000, ITEMS_CheckIfFlagIsSet(ptCreate->dwItemFlags, 0x8000));
        }
        else
        {
#line 2417 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT(ptCreate->hSpawner && UnitGetType(ptCreate->hSpawner) == UNIT_PLAYER);
            if (!ptCreate->hSpawner || UnitGetType(ptCreate->hSpawner) != UNIT_PLAYER)
            {
                GameFreeUnit(ptGame, hNewItem);
                return nullptr;
            }
            D2PlayerInfoStrc* ptKilledInfo = UnitGetPlayerInfo(ptCreate->hSpawner);
            if (!ptKilledInfo)
            {
                GameFreeUnit(ptGame, hNewItem);
                return nullptr;
            }
            ItemSetPlayerName(hNewItem, ptKilledInfo->szName);
            ItemSetEarLevel(hNewItem, (unsigned char)StatsGetCurrentStat(ptCreate->hSpawner, 12, 0));
            D2ClientStrc* hClient = UnitGetClient(ptCreate->hSpawner);
#line 2432 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT(hClient);
            if (hClient)
                ItemSetFlags(hNewItem, 0x8000, ClientTestFlag(hClient, 4));
        }
    }
    if (ITEMS_CheckIfFlagIsSet(ITEMSDataGetFlags(hNewItem), 0x1000000))
    {
        if (ptCreate->bFromStream)
        {
            ItemSetPlayerName(hNewItem, ptCreate->szPlayerName);
        }
        else
        {
            D2PlayerInfoStrc* ptPlayerInfo = UnitGetPlayerInfo(ptCreate->hSpawner);
#line 2449 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT(ptPlayerInfo);
            ItemSetPlayerName(hNewItem, ptPlayerInfo->szName);
        }
    }
    if (!ptCreate->bFromStream)
        ItemInitGUID(hNewItem, 0);
    char aBuffer[244];
    D2StreamOptionsStrc tOptions;
    int len = sub_0000000140A4B2F0(hNewItem, aBuffer, 244, 1, 1, 0, tOptions);
#line 2496 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(len <= 244);
    unsigned long long aHeader[3];
    sub_0000000140A4B390((unsigned char)ptGame->gameVersion, aBuffer, len, 1, aHeader);
#line 2500 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    UNIT* hTest = ITEMSCreateEx(ptGame, nullptr, aBuffer, len, 1, aHeader, &len, 105, __FILE__, __LINE__);
    D2_ASSERT(hTest);
    if (hTest)
        GameFreeUnit(ptGame, hTest);
    sub_0000000140C0AFE0(ptGame, hNewItem);
    sub_0000000140C0B090(ptGame, hNewItem);
    return hNewItem;
}
