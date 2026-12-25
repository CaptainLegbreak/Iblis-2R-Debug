// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403ED400;
struct Object_1403ED400
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);
void* sub_0000000143AB2EA0(void*, void*);   // 0x0000000143AB2EA0

// 0x00000001403ED400
void* SStrCatSafe(void* dest, void* source, void* pArg3)
{
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT_TEXT(dest, "dest != nullptr");
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT_TEXT(source, "source != nullptr");
    unsigned long long nLocal1 = (unsigned long long)sub_0000000143AB2EA0(dest, pArg3);
    if ((void*)nLocal1 == pArg3)
    {
        return (void*)nLocal1;
    }
    void* pLocal2 = (void*)strlen((const char*)source);
    unsigned long long nLocal3 = (char*)pLocal2 + nLocal1 < (char*)pArg3 - 1 ? (unsigned long long)((char*)pLocal2 + nLocal1) : (unsigned long long)((char*)pArg3 - 1);
    memcpy((char*)dest + nLocal1, source, nLocal3 - nLocal1);
    ((Object_1403ED400*)((char*)dest + nLocal3))->n00 = 0;
    return (char*)pLocal2 + nLocal1;
}
