// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409A3C10;
struct Object_1409A3C10_1;
struct Object_1409A3C10_1
{
    int* p00;                               // 0x00
    int* p08;                               // 0x08
    int* p10;                               // 0x10
    int* p18;                               // 0x18
};
struct Object_1409A3C10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x00000001409A3C10
bool sub_00000001409A3C10(Object_1409A3C10_1* pArg1, Object_1409A3C10* pArg2)
{
#line 500 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp"
    D2_ASSERT_TEXT(pArg2->n00 == *pArg1->p00, "e.castId == castId");
    return pArg2->n04 == *pArg1->p08 && pArg2->n08 == *pArg1->p10 && pArg2->n0C >= *pArg1->p18;
}
