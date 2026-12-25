// 0x0000000140BD30A0  Source/D2Game/Player/PlrSave.cpp
// D2R-only (advanced stash save): writes a player's stash items: 0x14041E420 with the player's inventory added.

struct UNIT;
struct D2InventoryStrc;

D2InventoryStrc* UnitGetInventoryEx(UNIT* pUnit, const char* szFile, int nLine); // 0x00000001409F4B40
int sub_0000000140BD2070(void* pContext, UNIT* pPlayer, D2InventoryStrc* pInventory, void* pBuffer, int nArg1, int nArg2, int nArg3);   // 0x0000000140BD2070

// 0x0000000140BD30A0
int sub_0000000140BD30A0(void* pContext, UNIT* pPlayer, void* pBuffer, int nArg1, int nArg2, int nArg3)
{
    D2InventoryStrc* pInventory = UnitGetInventoryEx(pPlayer, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 2497);
    return sub_0000000140BD2070(pContext, pPlayer, pInventory, pBuffer, nArg1, nArg2, nArg3);
}
