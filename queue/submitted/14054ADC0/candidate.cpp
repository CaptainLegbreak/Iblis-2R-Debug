// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14054ADC0;
struct Object_14054ADC0
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_0000000143AB2EA0(void*, void*);   // 0x0000000143AB2EA0

// 0x000000014054ADC0
void* sub_000000014054ADC0(void* dest, void* source, void* pArg3, void* pArg4)
{
#line 198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT_TEXT(dest, "dest != nullptr");
#line 199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT_TEXT(source, "source != nullptr");
    void* pLocal1 = sub_0000000143AB2EA0(source, pArg3);
    if (pArg4)
    {
        unsigned long long nLocal2 = pLocal1 < (char*)pArg4 - 1 ? (unsigned long long)pLocal1 : (unsigned long long)((char*)pArg4 - 1);
        memcpy(dest, source, nLocal2);
        ((Object_14054ADC0*)((char*)dest + nLocal2))->n00 = 0;
    }
    return pLocal1;
}
