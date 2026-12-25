// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143509FA0;
struct Object_143509FA0_1;
struct Object_143509FA0
{
    unsigned char n00;                  // 0x00
};
struct Object_143509FA0_1
{
    unsigned char n00;                  // 0x00
};
struct Interface_143509FA0
{
    virtual void vf0();
    virtual void* vf1(void*, void*);
};

void* sub_0000000140600BA0(void*);   // 0x0000000140600BA0
void* sub_00000001434DFF40(void*);   // 0x00000001434DFF40
void* sub_00000001435093E0(void*);   // 0x00000001435093E0

// 0x0000000143509FA0
void* sub_0000000143509FA0(Object_143509FA0* pArg1, void* pArg2, void* pArg3)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_00000001434DFF40(&pArg1->n00), "m_func.Impl()");
    void* pLocal1 = sub_00000001434DFF40(&pArg1->n00);
    return ((Interface_143509FA0*)pLocal1)->vf1(sub_00000001435093E0(&pArg2), &((Object_143509FA0_1*)sub_0000000140600BA0(&pArg3))->n00);
}
