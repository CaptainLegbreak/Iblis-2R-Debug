// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14049ACD0;
struct Object_14049ACD0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

namespace blz { namespace mutex { 
void unlock(void*);   // 0x000000014033FE80
}}

// 0x000000014049ACD0
void sub_000000014049ACD0(Object_14049ACD0* pArg1)
{
#line 389 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\mutex.h"
    D2_ASSERT_TEXT(pArg1->n08, "m_owns");
    blz::mutex::unlock(pArg1->p00);
    pArg1->n08 = 0;
}
