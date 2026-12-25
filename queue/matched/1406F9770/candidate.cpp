// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_1406F9770)(void*, void*);
struct Object_1406F9770;
struct Object_1406F9770_1;
struct Object_1406F9770_1
{
    char _unk0x00[0x8];
    Fn_1406F9770 p08;                       // 0x08
};
struct Object_1406F9770
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140472BD0(void*);   // 0x0000000140472BD0
void* sub_00000001406FA6A0(void*);   // 0x00000001406FA6A0

// 0x00000001406F9770
void sub_00000001406F9770(Object_1406F9770* pArg1, int nArg2)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_00000001406FA6A0(&pArg1->n00), "m_func.Impl()");
    Object_1406F9770_1** pLocal1 = (Object_1406F9770_1**)sub_00000001406FA6A0(&pArg1->n00);
    Fn_1406F9770 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000140472BD0(&nArg2);
    pLocal2(pLocal1, pLocal3);
}
