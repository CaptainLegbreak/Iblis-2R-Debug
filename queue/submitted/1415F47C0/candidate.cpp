// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_140335CC0;
struct Object_140384160;
struct Object_1415F47C0;
struct Object_1415F47C0
{
    void* _unk0x00[2];
};

bool sub_0000000140334FE0(D2AssertSite*, const void*, void* const&);   // 0x0000000140334FE0
// iblis: differs the variables are handed on by their address
void* sub_0000000140335350(void*, void*);   // 0x0000000140335350
void sub_0000000140335CC0(Object_140335CC0*, void*, void*);   // 0x0000000140335CC0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* size(void*);   // 0x00000001403E5730

// 0x00000001415F47C0
void* sub_00000001415F47C0(void* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4, void* pArg5)
{
    sub_0000000140335350(pArg1, pArg5);
    Object_1415F47C0 tLocal1;
    from_c_str((Object_140384160*)(&tLocal1), pArg2);
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    BC_ASSERT_WITH((void*)nArg3 <= size(&tLocal1), "pos <= sv.size()", "pos\0sv.size()", sub_0000000140334FE0, &nArg3, size(&tLocal1));
    void* pLocal2;
    if (pArg4 < (pLocal2 = (char*)size(&tLocal1) - nArg3))
    {
        pLocal2 = pArg4;
    }
    sub_0000000140335CC0((Object_140335CC0*)pArg1, (void*)((long long)sub_0000000140396840(&tLocal1) + nArg3), pLocal2);
    return pArg1;
}
