// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_145306A00)(void*, void*, void*, void*);
struct Object_145306A00;
struct Object_145306A00_1;
struct Object_145306A00_1
{
    char _unk0x00[0x8];
    Fn_145306A00 p08;                       // 0x08
};
struct Object_145306A00
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001404D39D0(void*);   // 0x00000001404D39D0
void* sub_0000000144FF1F30(void*);   // 0x0000000144FF1F30
void* sub_0000000145025A00(void*);   // 0x0000000145025A00
void* sub_0000000145302BD0(void*);   // 0x0000000145302BD0

// 0x0000000145306A00
void sub_0000000145306A00(Object_145306A00* pArg1, int nArg2, unsigned char nArg3, void* pArg4)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_0000000145025A00(&pArg1->n00), "m_func.Impl()");
    Object_145306A00_1** pLocal1 = (Object_145306A00_1**)sub_0000000145025A00(&pArg1->n00);
    Fn_145306A00 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000144FF1F30(pArg4);
    void* pLocal4 = sub_00000001404D39D0(&nArg3);
    void* pLocal5 = sub_0000000145302BD0(&nArg2);
    pLocal2(pLocal1, pLocal5, pLocal4, pLocal3);
}
