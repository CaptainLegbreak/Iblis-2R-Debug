// iblis: std:c++17
#include "D2Assert.h"
#define DEBUG_MAGIC_TAG 0x1020304
struct Unit; struct Inventory;
typedef Unit* UnitHandle; typedef Inventory* InventoryHandle;
struct Inventory { unsigned int dwDebugMagicTag; };
struct InvData { char _unk0x00[0x28]; UnitHandle hNext; };
struct InvGrid { UnitHandle hFirst; };
struct GridInfo; extern GridInfo gtDefaultGrid;   // 0x00000001499A4C20
InvGrid* sInventoryGetGrid(Inventory* pInventory, int nGrid, const GridInfo* ptInfo);   // 0x0000000140A74310
struct ItemData { char _unk0x00[0xA8]; InvData tInvData; };
int UnitGetType(UnitHandle hUnit);   // 0x00000001409F3CD0
ItemData* UnitGetItemData(UnitHandle hUnit);   // 0x00000001409F4C50
void DebugTrace(const char* szFormat, ...);   // 0x0000000141962F20
#define DEBUG_FAIL(msg, expr) DebugTrace(msg); D2_ASSERT(expr)
// 0x0000000140A73050
static InvData* sGetInvDataDbg(UnitHandle hItem, const char* szFile, int nLine)
{
    if (!hItem)
    {
        DEBUG_FAIL("ItemGetInvDataEx() passed nullptr item", hItem);
        return nullptr;
    }
    if (UnitGetType(hItem) != 4)
    {
        DEBUG_FAIL("ItemGetInvDataEx() passed non-item unit", UnitGetType(hItem) == 4);
        return nullptr;
    }
    ItemData* ptItemData = UnitGetItemData(hItem);
#line 2653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return nullptr;
    return &ptItemData->tInvData;
}
#define sGetInvData(h) sGetInvDataDbg(h, __FILE__, __LINE__)
int ItemsCanStack(UnitHandle hItem, UnitHandle hOther);   // 0x0000000140A49F20
int StatsGetCurrentStat(UnitHandle hUnit, int nStat, unsigned short nParam);   // 0x0000000140912380
int ItemsGetMaxStack(UnitHandle hItem);   // 0x0000000140A46920
// 0x0000000140A6D7E0
UnitHandle InventoryFindStackable(InventoryHandle hInventory, UnitHandle hItem, UnitHandle hStart)
{
#line 2663 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return nullptr;
    Inventory* pInventory = hInventory;
#line 2687 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != DEBUG_MAGIC_TAG)
        return nullptr;
    InvGrid* ptGrid = sInventoryGetGrid(pInventory, 0, &gtDefaultGrid);
    if (!ptGrid)
        return nullptr;
    UnitHandle hCur = ptGrid->hFirst;
    if (hStart)
    {
        while (hCur)
        {
            if (hCur == hStart)
                break;
            InvData* pInvData = sGetInvData(hCur);
#line 2705 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT(pInvData);
            if (!pInvData)
                return nullptr;
            hCur = pInvData->hNext;
        }
    }
    while (hCur)
    {
        if (ItemsCanStack(hCur, hItem) && StatsGetCurrentStat(hCur, 70, 0) < ItemsGetMaxStack(hCur))
            return hCur;
        InvData* pInvData = sGetInvData(hCur);
        D2_ASSERT(pInvData);
        if (!pInvData)
            return nullptr;
        hCur = pInvData->hNext;
    }
    return nullptr;
}
