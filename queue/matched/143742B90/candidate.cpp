// The code of 0x0000000143742B00 with other addresses and constants; the names are placeholders.
// iblis: eh:sc
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143742B90;
struct Object_143742B90
{
    char _unk0x00[0x10];
    void* p10;                          // 0x8
    void* p18;                          // 0x18
};

void* sub_0000000143743440(void*);   // 0x0000000143743440
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143742B90
void sub_0000000143742B90(Object_143742B90* pArg1, unsigned int nArg2) noexcept
{
#line 624 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\include\\stdext\\stream.h"
    D2_ASSERT_TEXT((void*)(unsigned long long)nArg2 <= sub_0000000143743440((char*)pArg1 - 8), "position <= size()");
    pArg1->p10 = (char*)pArg1->p18 + nArg2;
}
