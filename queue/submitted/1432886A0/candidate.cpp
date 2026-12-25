// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1432886A0;
struct Object_1432886A0
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Interface_1432886A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};


// 0x00000001432886A0
void sub_00000001432886A0(Object_1432886A0* pArg1, void* pArg2)
{
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\bitmap_allocator.h"
    D2_ASSERT_TEXT(!pArg1->n0C, "!m_allocCount");
    ((Interface_1432886A0*)pArg2)->vf4(pArg1->p00);
}
