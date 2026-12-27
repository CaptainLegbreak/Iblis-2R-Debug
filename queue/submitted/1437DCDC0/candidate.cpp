// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437DCDC0;
struct Object_1437DCDC0
{
    char n00;                           // 0x00
};

void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001437DCDC0
int sub_00000001437DCDC0(unsigned long long nArg1, unsigned long long maxBytes)
{
    if (!nArg1)
    {
#line 565 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
        D2_ASSERT_FAIL("string");
        sub_00000001437D6850(87);
        return 0;
    }
    int length = 0;
    void* pLocal2;
    while (((Object_1437DCDC0*)nArg1)->n00 && (pLocal2 = (void*)maxBytes, --maxBytes, pLocal2))
    {
        if ((((Object_1437DCDC0*)nArg1)->n00 & 192) != 128)
        {
            ++length;
        }
        ++nArg1;
    }
    return length;
}
