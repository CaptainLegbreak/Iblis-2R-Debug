// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403358A0;
struct Object_1403358A0
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x00000001403358A0
void* SStrCopySafe(void* dest, void* source, void* pArg3)
{
#line 100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT_TEXT(dest, "dest != nullptr");
#line 101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT_TEXT(source, "source != nullptr");
    void* pLocal1 = (void*)strlen((const char*)source);
    if (pArg3)
    {
        unsigned long long nLocal2 = pLocal1 < (char*)pArg3 - 1 ? (unsigned long long)pLocal1 : (unsigned long long)((char*)pArg3 - 1);
        memcpy(dest, source, nLocal2);
        ((Object_1403358A0*)((char*)dest + nLocal2))->n00 = 0;
    }
    return pLocal1;
}
