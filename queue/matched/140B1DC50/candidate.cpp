#include "D2Assert.h"
struct D2UnitStrc;
struct D2PropertyStrc { int nCode; int nLayer; };
void sub_0000000140A40250(D2UnitStrc*, int, int); // 0x0000000140A40250
void sub_0000000140A47CB0(D2UnitStrc*, int); // 0x0000000140A47CB0
// 0x0000000140B1DC50
int ITEMMODS_ApplySocketCount(unsigned char, int, D2UnitStrc*, D2UnitStrc* pItem, const D2PropertyStrc* ptProperty)
{
#line 763 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    sub_0000000140A40250(pItem, 0x800, 1);
    sub_0000000140A47CB0(pItem, ptProperty->nLayer);
    return 1;
}
