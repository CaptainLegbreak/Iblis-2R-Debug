// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


extern "C" int _strnicmp(const char*, const char*, unsigned long long);

// 0x00000001403B7990
int sub_00000001403B7990(void* string1, void* string2, unsigned long long nArg3)
{
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT_TEXT(string1, "string1 != nullptr");
#line 79 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT_TEXT(string2, "string2 != nullptr");
    return _strnicmp((const char*)string1, (const char*)string2, nArg3);
}
