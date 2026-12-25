// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ItemData;
struct UNIT;
struct Object_140A40250;
struct Object_140A40250
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ItemData* UnitGetItemData(UNIT*);   // 0x00000001409F4C50

// 0x0000000140A40250
void ItemSetFlags(void* pArg1, int nArg2, int nArg3)
{
#line 736 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 4)
    {
        return;
    }
    Object_140A40250* ptItemData = (Object_140A40250*)UnitGetItemData((UNIT*)pArg1);
#line 743 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemData, "ptItemData");
    if (!ptItemData)
    {
        return;
    }
    int nLocal3;
    if (nArg3)
    {
        int nLocal2 = ptItemData->n20 | nArg2;
        ptItemData->n20 = nLocal2;
        nLocal3 = nLocal2;
        return;
    }
    nLocal3 = (ptItemData->n20 &= ~nArg2);
}
