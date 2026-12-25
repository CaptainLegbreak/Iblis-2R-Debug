// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140334FE0(D2AssertSite*, const unsigned __int64&, const unsigned __int64&);   // 0x0000000140334FE0
// iblis: differs the two values handed on are sizes here
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define D2_CAPTURE(...) __VA_ARGS__
#define D2_ASSERT_CAPTURE(capture, expr, text, message, report, ...) \
    ((void)((expr) || ([D2_CAPTURE capture](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_1408F46A0;
struct Object_1408F46A0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
    void sub_00000001408F46A0(unsigned long long nArg2);
};

void sub_00000001408F4B70(void*, void*);   // 0x00000001408F4B70

// 0x00000001408F46A0
void Object_1408F46A0::sub_00000001408F46A0(unsigned long long nArg2)
{
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\deque.h"
    D2_ASSERT_CAPTURE((&nArg2, this), nArg2 < this->n18, "n < m_size", "n", sub_0000000140334FE0, nArg2, this->n18);
    sub_00000001408F4B70(this, (char*)this->p10 + nArg2);
}
