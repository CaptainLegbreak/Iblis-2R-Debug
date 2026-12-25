// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409D4660;
struct Object_1409D4660_1;
struct Object_1409D4660
{
    Object_1409D4660_1* p00;            // 0x00
};
struct Object_1409D4660_1
{
    char _unk0x00[0x34];
    char n34;                           // 0x34
};


// 0x00000001409D4660
int sub_00000001409D4660(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_1409D4660* pLocal1 = (Object_1409D4660*)pArg1;
#line 690 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal1->p00, "ptCurrent->ptData");
    if (!pLocal1->p00)
    {
        return 0;
    }
    return pLocal1->p00->n34;
}
