// Starting point from Iblis-Resurrected, ReleaseAssert 0x14046F710 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C62BB0  Source/D2Game/Items/ItemMode.cpp
// Adapted from Iblis-Codex D2GAME_ITEMS_UpdateTransferredProperties (1.14d, Source/D2Game/ITEMS/ItemMode.cpp) and
// D2MOO (MIT): takes an item's properties off the unit that held it (its set bonus, its stat list, the off-hand
// weapon's list when it was dual wielded), and refreshes the unit's vitals. D2R keeps the item's pending event frame
// on the item and runs the event's D2RCore handler first.
#include "D2Assert.h"

struct D2GameStrc;
struct D2InventoryStrc;

struct D2UnitStrc
{
    unsigned int dwUnitType;                         // +0x00
    unsigned int dwClassId;                          // +0x04
    unsigned int dwUnitId;                           // +0x08
};

struct D2ItemDataStrc
{
    char _unk0x00[0x3C];
    int nEventFrame3C;                               // +0x3C
};

// blz::optional<int>: aligned raw storage and a flag.
struct alignas(8) D2OptionalIntStrc
{
    alignas(4) unsigned char aStorage[4];            // +0x00
    bool bHasValue;                                  // +0x04

    int& Value() { return *reinterpret_cast<int*>(aStorage); }
};

int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int STATES_CheckState(D2UnitStrc* pUnit, int nState);   // 0x00000001409D1C80
int sub_00000001409F3980_TestFlag(D2UnitStrc* pUnit, int nFlag);   // 0x00000001409F3980
int sub_000000014048B230_GetEventFrame(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEvent, int nArg);
D2ItemDataStrc* ITEMS_GetItemData(D2UnitStrc* pItem);   // 0x00000001409D4970
void sub_0000000140C94700(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEvent, const D2OptionalIntStrc* pKey, const D2OptionalIntStrc* pArg, D2OptionalIntStrc* pResult);   // 0x0000000140C94700
void sub_0000000143E2B652_Unknown(D2UnitStrc* pUnit, int nValue);
void EVENT_DeleteEvent(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEventType, int nArg);   // 0x0000000140C94A50
D2UnitStrc* sub_0000000140913120(D2UnitStrc* pItem, int nArg);   // 0x0000000140913120
int ITEMS_GetItemQuality(D2UnitStrc* pItem);   // 0x0000000140A3F7E0
void sub_0000000140B2A730(D2UnitStrc* pUnit, D2UnitStrc* pItem, int nArg1, int nArg2);   // 0x0000000140B2A730
D2InventoryStrc* UNITS_GetInventory(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F4B40
D2InventoryStrc* sub_00000001403AECF0(D2UnitStrc* pMonster);
D2UnitStrc* INVENTORY_GetLeftHandWeapon(D2InventoryStrc* pInventory);   // 0x0000000140A6CA10
int ITEMS_CheckItemFlag(D2UnitStrc* pItem, unsigned int dwFlag, int nLine, const char* szFile);   // 0x0000000140A40170
void STATLIST_ExpireUnitStatlist(D2UnitStrc* pUnit, D2UnitStrc* pItem);   // 0x0000000140916380
int sub_0000000140348510(D2UnitStrc* pUnit);
int ITEMS_CheckItemTypeId(D2UnitStrc* pUnit, int nTargetType);   // 0x0000000140A411A0
void sub_0000000140912FC0(D2UnitStrc* pUnit, D2UnitStrc* pItem, int bType);   // 0x0000000140912FC0
unsigned int UNITS_GetUnitMode(const D2UnitStrc* pUnit);   // 0x00000001409F3EF0
unsigned char ITEMS_GetInvPage(D2UnitStrc* pItem);
unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit);   // 0x00000001409F3830
void sub_0000000140475E00(unsigned char nDataSet, D2UnitStrc* pUnit, D2UnitStrc* pItem, int nArg);
void sub_00000001409143F0(D2UnitStrc* pUnit);   // 0x00000001409143F0

// 0x0000000140C62BB0
void D2GAME_ITEMS_UpdateTransferredProperties(D2GameStrc* pGame, D2UnitStrc* pItem, D2UnitStrc* hUnit, int bUpdateStatList, int bUpdateVitals)
{
#line 949 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
    {
        return;
    }

#line 954 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!pItem || UNITS_GetUnitType(pItem) != 4)
    {
        return;
    }

    if (UNITS_GetUnitType(hUnit) == 0 && STATES_CheckState(hUnit, 7))
    {
        return;
    }

    const int nItemGUID = pItem->dwUnitId;
    if (sub_00000001409F3980_TestFlag(hUnit, 0x80000000))
    {
        const int nEventFrame = sub_000000014048B230_GetEventFrame(pGame, hUnit, 9, nItemGUID);
        ITEMS_GetItemData(pItem)->nEventFrame3C = nEventFrame;
        D2OptionalIntStrc tKey;
        tKey.bHasValue = true;
        tKey.Value() = nItemGUID;
        D2OptionalIntStrc tArg;
        tArg.bHasValue = false;
        D2OptionalIntStrc tResult;
        tResult.bHasValue = false;
        sub_0000000140C94700(pGame, hUnit, 9, &tKey, &tArg, &tResult);
        if (tResult.bHasValue)
        {
            sub_0000000143E2B652_Unknown(pItem, tResult.Value());
        }
    }

    EVENT_DeleteEvent(pGame, hUnit, 9, nItemGUID);
    if (hUnit != sub_0000000140913120(pItem, 0))
    {
        return;
    }

    if (ITEMS_GetItemQuality(pItem) == 5)
    {
        sub_0000000140B2A730(hUnit, pItem, 1, 0);
    }

    D2InventoryStrc* pInventory = nullptr;
    const int nUnitType = UNITS_GetUnitType(hUnit);
    D2UnitStrc* pLeftWeapon = nullptr;
    if (nUnitType == 0)
    {
        pInventory = UNITS_GetInventory(hUnit, "D2Game\\src\\Items\\ItemMode.cpp", 1010);
    }
    else if (nUnitType == 1)
    {
        pInventory = sub_00000001403AECF0(hUnit);
    }

    if (pInventory)
    {
        pLeftWeapon = INVENTORY_GetLeftHandWeapon(pInventory);
    }

    if (!ITEMS_CheckItemFlag(pItem, 0x100, 1022, "D2Game\\src\\Items\\ItemMode.cpp") || bUpdateStatList)
    {
        STATLIST_ExpireUnitStatlist(hUnit, pItem);
    }

    if (sub_0000000140348510(hUnit) && pLeftWeapon && ITEMS_CheckItemTypeId(pItem, 0x2D) && pLeftWeapon != pItem)
    {
        if (!ITEMS_CheckItemFlag(pLeftWeapon, 0x100, 1035, "D2Game\\src\\Items\\ItemMode.cpp") || bUpdateStatList)
        {
            if (sub_0000000140913120(pLeftWeapon, 0))
            {
                sub_0000000140912FC0(hUnit, pLeftWeapon, 1);
            }
        }
    }

    if (UNITS_GetUnitMode(pItem) == 2 || (UNITS_GetUnitMode(pItem) == 0 && !ITEMS_GetInvPage(pItem)))
    {
        if (UNITS_GetUnitType(hUnit) == 0)
        {
            sub_0000000140475E00(UNITS_GetDataSet(hUnit), hUnit, pItem, 0);
        }
    }

    if (bUpdateVitals)
    {
        sub_00000001409143F0(hUnit);
    }
}
