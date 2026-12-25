// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140D87A40;
struct Object_140D87A40_1;
struct Object_140D87A40
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D87A40_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};


// 0x0000000140D87A40
int sub_0000000140D87A40(Object_140D87A40* ptParty, int nArg2)
{
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT_TEXT(ptParty, "ptParty");
    Object_140D87A40_1* pLocal1 = (Object_140D87A40_1*)ptParty->p08;
    while (pLocal1)
    {
        if (pLocal1->n00 == nArg2)
        {
            return 1;
        }
        pLocal1 = (Object_140D87A40_1*)pLocal1->p08;
    }
    return 0;
}
