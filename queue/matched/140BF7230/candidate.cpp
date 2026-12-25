// The skill a unit's ranged weapon stands for: 31 for weapon class 7, else none.
struct D2InventoryStrc;
struct UNIT;

int sub_0000000140AEEEB0(void*, void*, void*, int, int);   // 0x0000000140AEEEB0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40

// 0x0000000140BF7230
int sub_0000000140BF7230(UNIT* hUnit)
{
    int nWeaponClass = 0;
#line 5178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    sub_0000000140AEEEB0(hUnit, UnitGetInventoryEx(hUnit, __FILE__, __LINE__), &nWeaponClass, -1, 1);
    if (nWeaponClass == 7)
        return 31;
    return 0;
}
