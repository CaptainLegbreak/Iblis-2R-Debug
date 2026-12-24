// Starting point from Iblis-Resurrected, ReleaseAssert 0x140375330 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140A4A900  Source/D2Common/Items/Items.cpp
// Adapted from Iblis-Codex ITEMS_GetAllRepairCosts (1.14d 0x0062FE60): sums the repair cost of every equipped item
// that is damaged, missing quantity or has used charges, calling the callback for each. D2R asserts the unit, reads
// the inventory through its accessor, walks 13 body locations and inlines ITEMS_HasUsedCharges.
#include "D2Assert.h"

struct D2GameStrc;
struct D2UnitStrc;
struct D2InventoryStrc;
struct D2BitBufferStrc;

struct D2StatStrc
{
    int nPackedValue;                                // +0x00
    int nValue;                                      // +0x04
};

typedef void(*ITEMREPAIRCALLBACK)(D2GameStrc* pGame, D2UnitStrc* pItem, D2UnitStrc* hPlayer);

D2InventoryStrc* UNITS_GetInventory(D2UnitStrc* hPlayer, const char* szFile, int nLine);   // 0x00000001409F4B40
D2UnitStrc* INVENTORY_GetItemFromBodyLoc(D2InventoryStrc* pInventory, int nBodyLoc);   // 0x0000000140A6C8B0
int sub_000000014036AB40(D2UnitStrc* pItem);
int sub_0000000140373540(D2UnitStrc* pItem);
int sub_0000000140916170(D2UnitStrc* pItem);   // 0x0000000140916170
int STATLIST_UnitGetStatValue(D2UnitStrc* hPlayer, int nStatId, unsigned short nLayer);   // 0x0000000140912380
int sub_00000001403807B0(D2UnitStrc* pItem);
int sub_00000001403719E0(D2UnitStrc* pItem);
int sub_0000000140916770(D2UnitStrc* hPlayer, int nStatId, D2StatStrc* pStats, int nMaxStats);   // 0x0000000140916770
int sub_000000014036F0C0(D2UnitStrc* hPlayer, D2UnitStrc* pItem, int nDifficulty, D2BitBufferStrc* pQuestFlags, int nNpcId, int nTransactionType);

static inline int ITEMS_HasUsedCharges(D2UnitStrc* pItem)
{
    D2StatStrc pStat[64];
    const int nStats = sub_0000000140916770(pItem, 204, pStat, 64);
    if (nStats <= 0)
    {
        return 0;
    }

    for (long long i = 0; i < nStats; ++i)
    {
        const int nValue = pStat[i].nValue;
        if ((nValue & 0xFF) < (nValue >> 8))
        {
            return 1;
        }
    }

    return 0;
}

// 0x0000000140A4A900
int sub_0000000140A4A900(D2GameStrc* pGame, D2UnitStrc* hPlayer, int nNpcId, int nDifficulty, D2BitBufferStrc* pQuestFlags, ITEMREPAIRCALLBACK pfCallback)
{
#line 5561 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hPlayer);
    if (!hPlayer)
    {
        return 0;
    }

    int nTotal = 0;
    D2InventoryStrc* pInventory = UNITS_GetInventory(hPlayer, __FILE__, __LINE__);
    if (!pInventory)
    {
        return 0;
    }

    for (int i = 0; i < 13; ++i)
    {
        D2UnitStrc* pItem = INVENTORY_GetItemFromBodyLoc(pInventory, i);
        if (!pItem)
        {
            continue;
        }

        int bRepair = 0;
        if (sub_000000014036AB40(pItem) && sub_0000000140373540(pItem))
        {
            const int nMaxDurability = sub_0000000140916170(pItem);
            const int nDurability = STATLIST_UnitGetStatValue(pItem, 72, 0);
            if (nMaxDurability && nDurability != nMaxDurability)
            {
                bRepair = 1;
            }
        }

        if (sub_00000001403807B0(pItem))
        {
            const int nMaxQuantity = sub_00000001403719E0(pItem);
            if (STATLIST_UnitGetStatValue(pItem, 70, 0) < nMaxQuantity)
            {
                bRepair = 1;
            }
        }

        if (ITEMS_HasUsedCharges(pItem) || bRepair)
        {
            nTotal += sub_000000014036F0C0(hPlayer, pItem, nDifficulty, pQuestFlags, (short)nNpcId, 3);
            if (pfCallback)
            {
                pfCallback(pGame, pItem, hPlayer);
            }
        }
    }

    return nTotal;
}
