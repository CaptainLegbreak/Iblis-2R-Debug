#pragma once
// An inventory, joined from Inventory.cpp and every view of it. Its size is what it is made with (0x140A7B130), its container is the constructor's; names
// are Blizzard's where an assert says one (dwDebugMagicTag, hUnit, pages), else 1.10's for a member used the same way.
struct UNIT;

struct D2InventoryGridStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char bWidth;                   // 0x10
    unsigned char bHeight;                  // 0x11
    void* pGrid;                            // 0x18
};
struct D2InventoryPagesStrc
{
    D2InventoryGridStrc* pData;             // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    D2InventoryPagesStrc();   // 0x0000000140A7B820
    unsigned long long size() const;   // 0x0000000140A80510
};
// Made by INVENTORY_CreateCorpseForPlayer.
struct D2InventoryCorpseStrc
{
    int n00;                                // 0x00  only counted when set
    int dwUnitId;                           // 0x04
    int n08;                                // 0x08
    D2InventoryCorpseStrc* pNext;           // 0x10
};
// One tab of the shared stash (the asserts' "stash").
struct D2InventoryStashStrc
{
    int nId;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    D2InventoryStashStrc* pNext;            // 0x10
};
struct D2InventoryStrc
{
    int dwDebugMagicTag;                    // 0x00
    UNIT* hUnit;                            // 0x08
    UNIT* pFirstItem;                       // 0x10
    UNIT* pLastItem;                        // 0x18
    D2InventoryPagesStrc pages;             // 0x20
    int dwLeftItemGUID;                     // 0x38
    UNIT* pCursorItem;                      // 0x40
    int dwOwnerId;                          // 0x48
    int dwItemCount;                        // 0x4C
    D2InventoryCorpseStrc* pFirstCorpse;    // 0x50
    D2InventoryCorpseStrc* pLastCorpse;     // 0x58
    int nCorpseCount;                       // 0x60
    D2InventoryStashStrc* pFirstStash;      // 0x68
    D2InventoryStashStrc* pLastStash;       // 0x70
    int nStashCount;                        // 0x78
};
static_assert(sizeof(D2InventoryStrc) == 0x80, "what an inventory is made with (0x140A7B130)");
