// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144ABE130;
struct Object_144ABE130
{
    void* p00;                          // 0x00
};

extern void* s_sinkRegistryMap;   // 0x000000014B896D30
void sub_0000000144ABEA20(void*, void*);   // 0x0000000144ABEA20
void* sub_0000000144ABF6E0(void*, void*);   // 0x0000000144ABF6E0

// 0x0000000144ABE130
void sub_0000000144ABE130(int nArg1, void* pArg2)
{
#line 117 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\log\\sink_registry.cpp"
    D2_ASSERT_TEXT(((Object_144ABE130*)sub_0000000144ABF6E0(s_sinkRegistryMap, &nArg1))->p00, "(*s_sinkRegistryMap)[id]");
    void* pLocal1 = ((Object_144ABE130*)sub_0000000144ABF6E0(s_sinkRegistryMap, &nArg1))->p00;
    sub_0000000144ABEA20(pLocal1, pArg2);
}
