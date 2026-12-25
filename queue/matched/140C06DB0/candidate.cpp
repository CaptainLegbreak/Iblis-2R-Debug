// 0x0000000140C06DB0  Source/D2Game/Items/Items.cpp
// Adapted from Iblis-Codex ITEMS_FillItemDrop (1.14d, Source/D2Game/ITEMS/Items.cpp) and D2MOO (MIT): describes an
// existing item as an item drop, so that the same item can be made again.
#include "D2Assert.h"
extern "C" void* memset(void* pDest, int nValue, size_t nSize);

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SeedStrc;

struct D2StaticPathStrc
{
    char _unk0x00[0x10];
    int nX;                                          // +0x10
    int nY;                                          // +0x14
};

struct UNIT
{
    unsigned int dwUnitType;                         // +0x00
    char _unk0x04[0x34];
    union
    {
        D2DynamicPathStrc* pDynamicPath;             // +0x38
        D2StaticPathStrc* pStaticPath;               // +0x38
    };
};

struct D2ItemDropStrc
{
    char _unk0x00[0x8];
    D2SeedStrc* pSeed;                               // +0x08
    D2GameStrc* pGame;                               // +0x10
    int nItemLvl;                                    // +0x18
    char _unk0x1C[0x4];
    int nId;                                         // +0x20
    int nSpawnType;                                  // +0x24
    int nX;                                          // +0x28
    int nY;                                          // +0x2C
    char _unk0x30[0x8];
    unsigned short wUnitInitFlags;                   // +0x38
    unsigned short wItemFormat;                      // +0x3A
    int bForce;                                      // +0x3C
    int nQuality;                                    // +0x40
    int nQuantity;                                   // +0x44
    int nMinDur;                                     // +0x48
    int nMaxDur;                                     // +0x4C
    int nItemIndex;                                  // +0x50
    unsigned int dwFlags1;                           // +0x54
    unsigned int dwSeed;                             // +0x58
    unsigned int dwItemSeed;                         // +0x5C
    unsigned char eEarLvl;                           // +0x60
    char _unk0x61[0x7];
    char szName[61];
    char _unk0xA5[0x1B];                               // +0x68
    unsigned int dwFlags2;                           // +0xC0
};

int PATH_GetXPosition(D2DynamicPathStrc* pPath);
int PATH_GetYPosition(D2DynamicPathStrc* pPath);
unsigned short ITEMS_GetItemFormat(UNIT* pItem);   // 0x0000000140A4A770
int sub_0000000140A407B0(UNIT* pItem);   // 0x0000000140A407B0
int UNITS_GetUnitClassId(UNIT* pUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
unsigned int UNITS_GetUnitMode(const UNIT* pUnit);   // 0x00000001409F3EF0
int ITEMS_GetItemQuality(UNIT* pItem);   // 0x0000000140A3F7E0
int ITEMS_GetPrimaryType(UNIT* pUnit);   // 0x0000000140A42620
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
int STATLIST_UnitGetStatValue(UNIT* pUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912380
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
unsigned int ITEMS_CheckIfStackable(UNIT* pUnit);   // 0x0000000140A45060
D2SeedStrc* UNITS_GetSeed(UNIT* pUnit);   // 0x00000001409F4D40
unsigned int sub_00000001409F4D90(UNIT* pUnit);   // 0x00000001409F4D90
int sub_0000000140A3F650(UNIT* pItem);   // 0x0000000140A3F650
int sub_0000000140A40920(UNIT* pItem);   // 0x0000000140A40920
unsigned int sub_0000000140A40370(UNIT* pItem);   // 0x0000000140A40370
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
int STATLIST_GetUnitBaseStat(UNIT* pUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912920
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
const char* sub_0000000140A441D0(UNIT* pItem);   // 0x0000000140A441D0
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
void sub_0000000143776A30(char* szDest, unsigned long long nCount, const char* szSource);   // 0x0000000143776A30
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
unsigned char sub_0000000140A44360(UNIT* pItem);   // 0x0000000140A44360
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
int ITEMS_CheckItemFlag(UNIT* pItem, unsigned int dwFlag, int nLine, const char* szFile);   // 0x0000000140A40170
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

// iblis: differs verified name or prototype; this translation unit keeps its own declaration
int UNITS_GetClientX(const UNIT* pUnit);   // 0x0000000140391D20
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

// iblis: differs verified name or prototype; this translation unit keeps its own declaration
int UNITS_GetClientY(const UNIT* pUnit);   // 0x0000000140391DF0
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

template <size_t N>
__forceinline void D2_StrCopy(char (&szDest)[N], const char* szSource)
{
    sub_0000000143776A30(szDest, N, szSource);
}

// 0x0000000140C06DB0
void ITEMS_FillItemDrop(D2GameStrc* pGame, D2ItemDropStrc* pItemDrop, UNIT* pItem)
{
    memset(pItemDrop, 0, sizeof(D2ItemDropStrc));
    pItemDrop->pGame = pGame;
    pItemDrop->wItemFormat = ITEMS_GetItemFormat(pItem);
    pItemDrop->nItemLvl = sub_0000000140A407B0(pItem);
    if (pItemDrop->nItemLvl <= 0)
    {
        pItemDrop->nItemLvl = 1;
    }

    pItemDrop->nId = UNITS_GetUnitClassId(pItem, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 3531);
    pItemDrop->nSpawnType = UNITS_GetUnitMode(pItem);
    pItemDrop->nQuality = ITEMS_GetItemQuality(pItem);
    pItemDrop->nX = UNITS_GetClientX(pItem);
    pItemDrop->nY = UNITS_GetClientY(pItem);
    if (ITEMS_GetPrimaryType(pItem) == 4)
    {
        pItemDrop->nQuantity = STATLIST_UnitGetStatValue(pItem, 14, 0);
    }
    else if (ITEMS_CheckIfStackable(pItem))
    {
        const int nQuantity = STATLIST_UnitGetStatValue(pItem, 70, 0);
#line 3543 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
        D2_ASSERT(nQuantity >= 0);
        pItemDrop->nQuantity = nQuantity;
    }

    pItemDrop->pSeed = UNITS_GetSeed(pItem);
    pItemDrop->wUnitInitFlags = 1;
    pItemDrop->dwSeed = sub_00000001409F4D90(pItem);
    pItemDrop->dwItemSeed = sub_0000000140A3F650(pItem);
    pItemDrop->nItemIndex = sub_0000000140A40920(pItem);
    pItemDrop->dwFlags1 = sub_0000000140A40370(pItem);
    pItemDrop->nMinDur = STATLIST_UnitGetStatValue(pItem, 72, 0);
    pItemDrop->nMaxDur = STATLIST_GetUnitBaseStat(pItem, 73, 0);
    pItemDrop->nItemIndex = sub_0000000140A40920(pItem);
    pItemDrop->bForce = 0;
    if (ITEMS_GetPrimaryType(pItem) == 7)
    {
        D2_StrCopy(pItemDrop->szName, sub_0000000140A441D0(pItem));
        pItemDrop->eEarLvl = sub_0000000140A44360(pItem);
    }
    else if (ITEMS_CheckItemFlag(pItem, 0x1000000, __LINE__, __FILE__))
    {
        D2_StrCopy(pItemDrop->szName, sub_0000000140A441D0(pItem));
    }
}
