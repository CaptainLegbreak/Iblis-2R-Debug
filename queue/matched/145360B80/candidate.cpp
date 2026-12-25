// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_145360B80;
struct Object_145360B80_1;
struct Object_145360B80
{
    unsigned char n00;                  // 0x00
};
struct Object_145360B80_1
{
    unsigned char n00;                  // 0x00
};
struct Interface_145360B80
{
    virtual void vf0();
    virtual void vf1(void*, void*);
};

void* sub_0000000143CA81A0(void*);   // 0x0000000143CA81A0
void* sub_000000014517E3B0(void*);   // 0x000000014517E3B0
void* sub_000000014535FF00(void*);   // 0x000000014535FF00

// 0x0000000145360B80
void sub_0000000145360B80(Object_145360B80* pArg1, void* pArg2, void* pArg3)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_000000014517E3B0(&pArg1->n00), "m_func.Impl()");
    void* pLocal1 = sub_000000014517E3B0(&pArg1->n00);
    ((Interface_145360B80*)pLocal1)->vf1(sub_000000014535FF00(pArg2), &((Object_145360B80_1*)sub_0000000143CA81A0(pArg3))->n00);
}
