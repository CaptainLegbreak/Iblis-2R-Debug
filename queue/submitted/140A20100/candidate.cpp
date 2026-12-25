// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A20100;
struct Object_140A20100
{
    void* p00;                          // 0x00
    char _unk0x08[0x6];
    unsigned short n0E;                 // 0x0E
};


// 0x0000000140A20100
void* sub_0000000140A20100(Object_140A20100* pArg1)
{
#line 1740 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(pArg1->n0E & 256, "data_.f.flags & kUint64Flag");
    return pArg1->p00;
}
