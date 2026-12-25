// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403CE420;
struct Object_1403CE420_1;
struct Object_1403CE420
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1403CE420_1
{
    long long _unk0x00[2];
};


// 0x00000001403CE420
void* sub_00000001403CE420(Object_1403CE420* pArg1, unsigned long long nArg2)
{
#line 130 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\stack.h"
    D2_ASSERT_TEXT(pArg1->p18, "stackTop_");
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\stack.h"
    D2_ASSERT_TEXT((long long)(nArg2 * 16) <= (long long)((char*)pArg1->p20 - (char*)pArg1->p18), "static_cast<std::ptrdiff_t>(sizeof(T) * count) <= (stackEnd_ - stackTop_)");
    void* pLocal1 = pArg1->p18;
    pArg1->p18 = (Object_1403CE420_1*)pArg1->p18 + (nArg2);
    return pLocal1;
}
