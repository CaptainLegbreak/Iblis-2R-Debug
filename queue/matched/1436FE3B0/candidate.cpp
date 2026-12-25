// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_1436FE3B0)(void*, void*, void*, void*, void*, void*, void*);
struct Object_1436FE3B0;
struct Object_1436FE3B0_1;
struct Object_1436FE3B0_1
{
    char _unk0x00[0x8];
    Fn_1436FE3B0 p08;                       // 0x08
};
struct Object_1436FE3B0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001416D0910(void*);   // 0x00000001416D0910
void* sub_00000001436FB1F0(void*);   // 0x00000001436FB1F0
void* sub_00000001436FB260(void*);   // 0x00000001436FB260
void* sub_00000001436FB270(void*);   // 0x00000001436FB270

// 0x00000001436FE3B0
void sub_00000001436FE3B0(Object_1436FE3B0* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_00000001416D0910(&pArg1->n00), "m_func.Impl()");
    Object_1436FE3B0_1** pLocal1 = (Object_1436FE3B0_1**)sub_00000001416D0910(&pArg1->n00);
    Fn_1436FE3B0 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_00000001436FB270(&pArg7);
    void* pLocal4 = sub_00000001436FB270(&pArg6);
    void* pLocal5 = sub_00000001436FB270(&pArg5);
    void* pLocal6 = sub_00000001436FB270(&pArg4);
    void* pLocal7 = sub_00000001436FB260(&nArg3);
    void* pLocal8 = sub_00000001436FB1F0(&pArg2);
    pLocal2(pLocal1, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
}
