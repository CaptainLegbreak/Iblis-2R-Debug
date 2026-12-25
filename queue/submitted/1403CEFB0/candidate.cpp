// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403CEFB0;
struct Object_1403CEFB0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_00000001403DC2D0(void*);   // 0x00000001403DC2D0

// 0x00000001403CEFB0
void* sub_00000001403CEFB0(Object_1403CEFB0* pArg1)
{
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\stack.h"
    D2_ASSERT_TEXT(sub_00000001403DC2D0(pArg1) >= (void*)4, "GetSize() >= sizeof(T)");
    return (char*)pArg1->p18 - 4;
}
