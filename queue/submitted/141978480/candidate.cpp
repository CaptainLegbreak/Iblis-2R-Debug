// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141978480;
struct Object_141978480_1;
struct Object_141978480_2;
struct Object_141978480
{
    char _unk0x00[0x8];
    Object_141978480_2* p08;            // 0x08
};
struct Object_141978480_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_141978480_2
{
    Object_141978480_1* p00;            // 0x00
};

void* sub_0000000140352180(void*);   // 0x0000000140352180

// 0x0000000141978480
void sub_0000000141978480(Object_141978480* pArg1, void* pArg2)
{
#line 431 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NoAllocFunction.h"
    D2_ASSERT_TEXT(pArg1->p08, "m_pointer");
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = pArg1->p08->p00->p08;
    void* pLocal3 = sub_0000000140352180(pArg2);
    ((void (*)(void*, void*))pLocal2)(pLocal1, pLocal3);
}
