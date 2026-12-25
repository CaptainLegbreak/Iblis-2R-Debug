// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434DE950;
struct Object_1434DE950
{
    unsigned char n00;                  // 0x00
};
struct Interface_1434DE950
{
    virtual void vf0();
    virtual void vf1(void*);
};

void* sub_00000001419B8360(void*);   // 0x00000001419B8360
void* sub_00000001434D7F30(void*);   // 0x00000001434D7F30

// 0x00000001434DE950
void sub_00000001434DE950(Object_1434DE950* pArg1, void* pArg2)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_00000001419B8360(&pArg1->n00), "m_func.Impl()");
    void* pLocal1 = sub_00000001419B8360(&pArg1->n00);
    ((Interface_1434DE950*)pLocal1)->vf1(sub_00000001434D7F30(&pArg2));
}
