// Says whether the unit's inventory passes 0x140A6F0A0's check.
struct D2GameStrc;
struct D2InventoryStrc;
struct UNIT;

D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A6F0A0(void*, UNIT**);   // 0x0000000140A6F0A0

// 0x0000000140E38D50
int sub_0000000140E38D50(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
#line 1414 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2InventoryStrc* hInventory = UnitGetInventoryEx(hUnit, __FILE__, __LINE__);
    if (!hInventory)
        return 0;
    if (!sub_0000000140A6F0A0(hInventory, nullptr))
        return 0;
    return 1;
}
