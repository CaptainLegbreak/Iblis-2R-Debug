// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_140BA4D10)(void*, void*);
struct Object_140BA4D10;
struct Object_140BA4D10_1;
struct Object_140BA4D10_1
{
    char _unk0x00[0x8];
    Fn_140BA4D10 p08;                       // 0x08
};
struct Object_140BA4D10
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_000000014035E360(void*);   // 0x000000014035E360

// 0x0000000140BA4D10
void sub_0000000140BA4D10(void* pArg1, unsigned char nArg2)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_000000014035E360(&((Object_140BA4D10*)pArg1)->n00), "m_func.Impl()");
    Object_140BA4D10_1** pLocal1 = (Object_140BA4D10_1**)sub_000000014035E360(&((Object_140BA4D10*)pArg1)->n00);
    Fn_140BA4D10 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000140352CE0(&nArg2);
    pLocal2(pLocal1, pLocal3);
}
