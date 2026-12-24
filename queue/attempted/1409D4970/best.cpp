#include "D2Assert.h"

struct D2ItemDataStrc;
struct D2UnitStrc
{
    unsigned char padding[0x10];
    D2ItemDataStrc* pItemData;
};

// 0x00000001409D4970
D2ItemDataStrc* ITEMS_GetItemData(D2UnitStrc* pItem)
{
    D2_ASSERT(pItem);
    return pItem->pItemData;
}

