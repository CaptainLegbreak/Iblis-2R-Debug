// iblis: std:c++17
// 0x0000000140C0F440  Source/D2Game/Items/Items.cpp
// Based on Iblis-Codex ITEMS_ResetToSuperiorQuality and ITEMS_ClearAffixesAndFileIndex (Source/D2Game/ITEMS/Items.cpp):
// clears the item's affixes and file index, reseeds it, rerolls its quality as superior (3) and rolls the superior
// record. D2R passes the game first (unused here).
struct D2GameStrc;
struct D2UnitStrc;
struct D2SeedStrc;
struct D2DynamicPathStrc;

struct D2ItemDropStrc
{
    char _unk0x00[0x40];
    int nQuality;                                    // +0x40
};

void sub_0000000140A3FBE0(D2UnitStrc* pItem, short nPrefix, int nIndex);   // 0x0000000140A3FBE0
void sub_0000000140A3FD80(D2UnitStrc* pItem, short nSuffix, int nIndex);   // 0x0000000140A3FD80
void sub_0000000140A3FF10(D2UnitStrc* pItem, int nRarePrefix);   // 0x0000000140A3FF10
void sub_0000000140A400A0(D2UnitStrc* pItem, int nRareSuffix);   // 0x0000000140A400A0
void ITEMS_SetItemRow(D2UnitStrc* pItem, int nRow);   // 0x0000000140A409E0
void sub_0000000140A3F710(D2UnitStrc* pItem, unsigned int nSeed);   // 0x0000000140A3F710
D2SeedStrc* ITEMS_GetItemSeed(D2UnitStrc* pItem);   // 0x0000000140A3F4C0
void sub_0000000140A3EC10(D2SeedStrc* pSeed, int nSeed);   // 0x0000000140A3EC10
int ITEMS_RollItemQuality(D2UnitStrc* pItem, D2ItemDropStrc* pDrop);   // 0x0000000140C0ED60
void sub_0000000140A3F8B0(D2UnitStrc* pItem, int nQuality);   // 0x0000000140A3F8B0
int PATH_GetPrecisionX(const D2DynamicPathStrc* pPath); // 0x0000000140A3EBF0
int ITEMS_RollSuperiorItem(D2UnitStrc* pItem, D2ItemDropStrc* pItemDrop);   // 0x0000000140E79780

static inline void ITEMS_ClearAffixesAndFileIndex(D2UnitStrc** ppItem)
{
    for (int i = 0; i < 3; i += 1)
    {
        sub_0000000140A3FBE0(*ppItem, 0, i);
        sub_0000000140A3FD80(*ppItem, 0, i);
    }

    sub_0000000140A3FF10(*ppItem, 0);
    sub_0000000140A400A0(*ppItem, 0);
    ITEMS_SetItemRow(*ppItem, -1);
}

// 0x0000000140C0F440
int ITEMS_ResetToSuperiorQuality(D2GameStrc* pGame, D2ItemDropStrc* pItemDrop, D2UnitStrc** ppItem, unsigned int* pLowSeed)
{
    ITEMS_ClearAffixesAndFileIndex(ppItem);
    sub_0000000140A3F710(*ppItem, *pLowSeed);
    const unsigned int nLowSeed = *pLowSeed;
    D2SeedStrc* pSeed = ITEMS_GetItemSeed(*ppItem);
    sub_0000000140A3EC10(pSeed, nLowSeed);
    ITEMS_RollItemQuality(*ppItem, pItemDrop);
    sub_0000000140A3F8B0(*ppItem, 3);
    pItemDrop->nQuality = 3;
    // 0x0000000140A3EBF0 is the folded first-dword getter: the seed's low half.
    *pLowSeed = PATH_GetPrecisionX(reinterpret_cast<const D2DynamicPathStrc*>(ITEMS_GetItemSeed(*ppItem)));
    return ITEMS_RollSuperiorItem(*ppItem, pItemDrop);
}
