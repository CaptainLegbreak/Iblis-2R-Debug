// Starting point from Iblis-2R, Release 0x140227630 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct Record_140214DE0
{
    char unk0x00[0x80];
    int nValueA;                            // 0x80
    char unk0x84[0x90 - 0x84];
    int n90;                                // 0x90
    char unk0x94[0x1C0 - 0x94];
};

struct D2UnitStrc
{
    int dwUnitType;                         // 0x00
    uint32_t dwClassId;                     // 0x04
    char unk0x08[0x1BD - 0x08];
    uint8_t tableIndex;                     // 0x1BD
};

Record_140214DE0* sub_0000000140214DE0(uint8_t nVersion, uint32_t nIndex);

// Returns the item's record value at 0x90, or the one at 0x80 when that is zero. Asserts on a
// missing item, a unit that is not an item, or a missing record.
// 0x0000000140A41E30
int sub_0000000140A41E30(D2UnitStrc* pItem)
{
#line 1796 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 1797 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    Record_140214DE0* ptStats = sub_0000000140214DE0(pItem->tableIndex, pItem->dwClassId);
#line 1800 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptStats);
    int nValue = ptStats->n90;
    if (!nValue)
        nValue = ptStats->nValueA;
    return nValue;
}
