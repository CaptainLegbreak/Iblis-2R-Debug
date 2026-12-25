// The code of 0x0000000140A40250 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ItemData;
struct UNIT;
struct Object_140A40500;
struct Object_140A40500
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ItemData* UnitGetItemData(UNIT*);   // 0x00000001409F4C50

// 0x0000000140A40500
void sub_0000000140A40500(void* pArg1, int nArg2, int nArg3)
{
#line 806 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 4)
    {
        return;
    }
    Object_140A40500* ptItemData = (Object_140A40500*)UnitGetItemData((UNIT*)pArg1);
#line 813 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemData, "ptItemData");
    if (!ptItemData)
    {
        return;
    }
    int nLocal3;
    if (nArg3)
    {
        int nLocal2 = ptItemData->n1C | nArg2;
        ptItemData->n1C = nLocal2;
        nLocal3 = nLocal2;
        return;
    }
    nLocal3 = (ptItemData->n1C &= ~nArg2);
}
