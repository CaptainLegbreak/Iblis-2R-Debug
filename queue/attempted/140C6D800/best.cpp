// 0x0000000140C6D800  ITEMMODE_DetachItemAndUpdate (Iblis-Codex ItemMode.cpp, 1.14d 0x0055D940)
// D2R reads the inventory through UNITS_GetInventory. mxl2012-d2r: "the item comes off the owner (0x475020)".
// iblis: std:c++17

struct D2GameStrc;
struct D2UnitStrc;
struct D2InventoryStrc;

D2InventoryStrc* UNITS_GetInventory(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F4B40
void INVENTORY_UpdateWeaponGUIDOnRemoval(D2InventoryStrc* pInventory, D2UnitStrc* pItem);   // 0x0000000140A70340
int UNITS_GetAnimOrSeqMode(D2UnitStrc* pUnit);   // 0x00000001409F8F20
void D2GAME_ITEMS_UpdateTransferredProperties(D2GameStrc* pGame, D2UnitStrc* pItem, D2UnitStrc* pTarget, int bUpdateStatList, int bUpdateVitals);   // 0x0000000140C62BB0

// 0x0000000140C6D800
void ITEMMODE_DetachItemAndUpdate(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pItem)
{
    D2InventoryStrc* pInventory = UNITS_GetInventory(pUnit, "D2Game\\src\\Items\\ItemMode.cpp", 1418);
    INVENTORY_UpdateWeaponGUIDOnRemoval(pInventory, pItem);
    if (UNITS_GetAnimOrSeqMode(pItem) == 1)
    {
        D2GAME_ITEMS_UpdateTransferredProperties(pGame, pItem, pUnit, 1, 1);
    }
}
