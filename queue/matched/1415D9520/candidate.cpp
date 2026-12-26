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
struct Object_1415D9520;
struct Object_1415D9520
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
bool sub_0000000140334FE0(D2AssertSite*, const void*, void* const&);   // 0x0000000140334FE0
// iblis: differs the variables are handed on by their address
void Base_14351FDD0(void*, void*);   // 0x00000001403397F0
void sub_0000000140394AC0(void*, void*, void*);   // 0x0000000140394AC0
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* size(void*);   // 0x00000001403E5730

// 0x00000001415D9520
void* sub_00000001415D9520(void* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4, void* pArg5)
{
    Base_14351FDD0(pArg1, pArg5);
    Object_1415D9520 tLocal1;
    ((sub_00000001403C03E0_Pair*)pArg2)->Make(&tLocal1);
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz_ext\\0.4.4\\include\\blz\\embedded_string.h"
    BC_ASSERT_WITH((void*)nArg3 <= size(&tLocal1), "pos <= sv.size()", "pos\0sv.size()", sub_0000000140334FE0, &nArg3, size(&tLocal1));
    void* pLocal2;
    if (pArg4 < (pLocal2 = (char*)size(&tLocal1) - nArg3))
    {
        pLocal2 = pArg4;
    }
    sub_0000000140394AC0(pArg1, (void*)((long long)sub_0000000140396840(&tLocal1) + nArg3), pLocal2);
    return pArg1;
}
