// Lays gold on the ground in a room, at a free place by the given one.
#include <cstring>

struct ROOM;
struct UNIT;
// iblis: std:c++17
enum class GameVersion : unsigned char
{
    Classic = 0,
    Original = 1
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    GameVersion gameVersion;                // 0x106
    char _unk0x107[0x21];
    unsigned short nItemFormat;             // 0x128
    char _unk0x12A[0x46];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc;
struct D2ItemCreateStrc
{
    UNIT* hSpawner;                         // 0x000
    void* pSeed;                            // 0x008
    D2GameStrc* ptGame;                     // 0x010
    int nItemLevel;                         // 0x018
    char _unk0x01C[0x4];
    int nItemId;                            // 0x020
    int nMode;                              // 0x024
    int nX;                                 // 0x028
    int nY;                                 // 0x02C
    ROOM* hRoom;                            // 0x030
    unsigned short nInitFlags;              // 0x038
    unsigned short nVersion;                // 0x03A
    char _unk0x03C[0x4];
    int nQuality;                           // 0x040
    char _unk0x044[0xC];
    unsigned int nFileIndex;                // 0x050
    char _unk0x054[0x54];
    int nPrefixLevel;                       // 0x0A8
    char _unk0x0AC[0x8];
    int nSuffixLevel;                       // 0x0B4
    char _unk0x0B8[0x8];
    unsigned int dwFlags;                   // 0x0C0
    char _unk0x0C4[0x4];
};
extern int g_0000000149EA96A0;   // 0x0000000149EA96A0

int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_0000000140D8A3C0(D2GameStrc*, int, unsigned char, int);   // 0x0000000140D8A3C0
// iblis: differs the records it takes are written out in this unit
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
// iblis: differs the records it takes are written out in this unit
void* DataTablesGetItemStatsByCode(unsigned char, int, void*);   // 0x000000014095E090
// iblis: differs the records it takes are written out in this unit
ROOM* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
// iblis: differs the records it takes are written out in this unit
UNIT* GAME_CreateItemEx(D2GameStrc*, D2ItemCreateStrc*, int);   // 0x0000000140C05F20
// iblis: differs the records it takes are written out in this unit
void ItemSetFlags(void*, int, int);   // 0x0000000140A40250

// 0x0000000140C07950
UNIT* ITEMS_DropGold(D2GameStrc* ptGame, ROOM* hRoom, const D2CoordStrc* ptCoords)
{
    int nLevelId = RoomGetLevelID(hRoom);
    int nItemLevel = sub_0000000140D8A3C0(ptGame, nLevelId, ptGame->nDifficulty, ptGame->gameVersion != GameVersion::Original);
    if (nItemLevel > 1)
        --nItemLevel;
    void* ptSeed = sub_000000014090DF90(hRoom);
    if (!g_0000000149EA96A0)
        DataTablesGetItemStatsByCode((unsigned char)ptGame->gameVersion, ' dlg', &g_0000000149EA96A0);
    D2CoordStrc tCoords;
    memcpy(&tCoords, ptCoords, sizeof(tCoords));
    D2CoordStrc tFree;
    ROOM* hFreeRoom = sub_0000000140C05420(ptGame, hRoom, &tCoords, &tFree, 1);
    if (hFreeRoom)
    {
        D2ItemCreateStrc tCreate;
        memset(&tCreate, 0, sizeof(tCreate));
        tCreate.hSpawner = nullptr;
        tCreate.pSeed = ptSeed;
        tCreate.ptGame = ptGame;
        tCreate.nVersion = ptGame->nItemFormat;
        tCreate.nItemId = g_0000000149EA96A0;
        tCreate.nMode = 3;
        tCreate.nX = tFree.nX;
        tCreate.nY = tFree.nY;
        tCreate.hRoom = hFreeRoom;
        tCreate.nInitFlags = 1;
        tCreate.nQuality = 0;
        tCreate.nItemLevel = nItemLevel;
        UNIT* hItem = GAME_CreateItemEx(ptGame, &tCreate, 0);
        if (hItem)
            ItemSetFlags(hItem, 0x2000, 0);
        return hItem;
    }
    return nullptr;
}
