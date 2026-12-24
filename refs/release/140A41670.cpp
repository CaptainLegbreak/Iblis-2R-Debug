// Starting point from Iblis-Resurrected, ReleaseAssert 0x140374130 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

// Adapted from D2MOO's ITEMS_GetClassOfClassSpecificItem (MIT).
// The table context and class limit reflect build 93847.
struct D2UnitStrc;
struct D2ItemTypesTxt
{
    unsigned char pad0[0x20];
    unsigned char nClass;
};

unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit);   // 0x00000001409F3830
int UNITS_GetUnitType(D2UnitStrc*);  // 0x00000001409F3CD0
const D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);  // 0x0000000140680160
int ITEMS_GetPrimaryType(D2UnitStrc*);  // 0x0000000140A42620

// 0x0000000140A41670
int ITEMS_GetClassOfClassSpecificItem(D2UnitStrc* pItem)
{
    constexpr int UNIT_ITEM = 4;
    constexpr int PCLASS_INVALID = 8;
#line 4962 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (pItem && UNITS_GetUnitType(pItem) == UNIT_ITEM)
    {
        const int nType = ITEMS_GetPrimaryType(pItem);
        const unsigned char nDataSet = UNITS_GetDataSet(pItem);
        const D2ItemTypesTxt* pType = DATATBLS_GetItemTypesTxtRecord(nDataSet, nType);
        if (pType)
        {
            UNITS_GetDataSet(pItem);
            const unsigned char nClass = pType->nClass;
            if (nClass < PCLASS_INVALID)
                return nClass;
        }
    }

    UNITS_GetDataSet(pItem);
    return PCLASS_INVALID;
}

