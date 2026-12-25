// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437DC6F0;
struct Object_1437DC6F0
{
    int n00;                            // 0x00
};

unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void* sub_00000001414C0AC0(void*, int);   // 0x00000001414C0AC0
void* sub_00000001436FFFC0(void*, int, int);   // 0x00000001436FFFC0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001437DC6F0
void* sub_00000001437DC6F0(void* string)
{
#line 501 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT_TEXT(string, "string");
    unsigned long long nLocal1 = SStrLen((char const*)string) + 1;
    int nLocal3;
    void* pLocal2 = &nLocal3;
    void* pLocal4 = sub_00000001436FFFC0((void*)nLocal1, ((Object_1437DC6F0*)sub_00000001414C0AC0(pLocal2, 0))->n00, 0);
    memcpy(pLocal4, string, nLocal1);
    return pLocal4;
}
