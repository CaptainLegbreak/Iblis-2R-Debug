// Starting point from Iblis-Resurrected, ReleaseAssert 0x14036CCF0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE };
struct UNIT;
struct D2ItemDataStrc
{
    unsigned char pad[0x38];
    int nItemLevel;
};
int UnitGetType(UNIT* pUnit);             // 0x00000001409F3CD0
D2ItemDataStrc* ITEMS_GetItemData(UNIT* pItem); // 0x00000001409D4970
// 0x0000000140A407B0
int sub_0000000140A407B0(UNIT* pItem)
{
    if (pItem && UnitGetType(pItem) == UNIT_ITEM)
    {
        D2ItemDataStrc* ptItemData = ITEMS_GetItemData(pItem);
#line 875 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT(ptItemData);
        if (ptItemData)
        {
            if (ptItemData->nItemLevel < 1)
            {
                ptItemData->nItemLevel = 1;
            }
            return ptItemData->nItemLevel;
        }
    }
    return 1;
}
