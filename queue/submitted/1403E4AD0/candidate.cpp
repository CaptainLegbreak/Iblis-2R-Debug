// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403E4AD0;
struct Object_1403E4AD0
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403E6070(unsigned long long, unsigned char*);   // 0x00000001403E6070

// 0x00000001403E4AD0
void* sub_00000001403E4AD0(void* pArg1, unsigned long long buffer)
{
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\itoa.h"
    D2_ASSERT_TEXT(buffer, "buffer != 0");
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    if ((long long)pArg1 < 0)
    {
        ((Object_1403E4AD0*)buffer)->n00 = 45;
        ++buffer;
        nLocal1 = ~nLocal1 + 1;
    }
    return sub_00000001403E6070(nLocal1, (unsigned char*)buffer);
}
