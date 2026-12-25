// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    UNIT_ITEM = 4,
};
struct UNIT;

unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int sub_0000000140A472D0(unsigned char, int);   // 0x0000000140A472D0

// 0x0000000140A47350
int sub_0000000140A47350(UNIT* hItem)
{
#line 3998 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
#line 4003 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(UNITS_GetUnitClassId(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xFA3) != -1, "UnitGetClassEx(hItem, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Common\\\\src\\\\Items\\\\Items.cpp\", 4003u) != -1");
    int nLocal1 = UNITS_GetUnitClassId(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xFA4);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)hItem);
    return sub_0000000140A472D0(nLocal2, nLocal1);
}
