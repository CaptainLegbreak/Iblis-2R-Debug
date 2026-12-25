// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_143D6F960)(void*, void*, void*, void*);
struct Object_143D6F960;
struct Object_143D6F960_1;
struct Object_143D6F960_1
{
    char _unk0x00[0x8];
    Fn_143D6F960 p08;                       // 0x08
};
struct Object_143D6F960
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000143C825A0(void*);   // 0x0000000143C825A0

// 0x0000000143D6F960
void sub_0000000143D6F960(Object_143D6F960* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_0000000143C825A0(&pArg1->n00), "m_func.Impl()");
    Object_143D6F960_1** pLocal1 = (Object_143D6F960_1**)sub_0000000143C825A0(&pArg1->n00);
    Fn_143D6F960 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_00000001403BE2C0(pArg4);
    void* pLocal4 = sub_00000001403BE2C0(pArg3);
    void* pLocal5 = sub_0000000140472AD0(pArg2);
    pLocal2(pLocal1, pLocal5, pLocal4, pLocal3);
}
