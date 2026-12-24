#include "D2Assert.h"

struct D2ItemDataStrc;
struct UNIT
{
    unsigned char padding[0x10];
    D2ItemDataStrc* pItemData;
};

// 0x00000001409D4970
D2ItemDataStrc* ITEMS_GetItemData(UNIT* pItem)
{
    D2_ASSERT(pItem);
    return pItem->pItemData;
}

