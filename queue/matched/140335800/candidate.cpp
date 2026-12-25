// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


extern "C" int _stricmp(const char*, const char*);

// 0x0000000140335800
int SStrCmpI(void* string1, void* string2)
{
#line 66 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT_TEXT(string1, "string1 != nullptr");
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT_TEXT(string2, "string2 != nullptr");
    return _stricmp((const char*)string1, (const char*)string2);
}
