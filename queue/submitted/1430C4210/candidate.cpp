// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_1430C4210)(void*, void*, void*, void*, void*);
struct Object_1430C4210;
struct Object_1430C4210_1;
struct Object_1430C4210_1
{
    char _unk0x00[0x8];
    Fn_1430C4210 p08;                       // 0x08
};
struct Object_1430C4210
{
    unsigned char n00;                      // 0x00
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000141586EA0(void*);   // 0x0000000141586EA0
void* sub_0000000142CC40A0(void*);   // 0x0000000142CC40A0
void* sub_0000000142F39E00(void*);   // 0x0000000142F39E00

// 0x00000001430C4210
void* sub_00000001430C4210(Object_1430C4210* pArg1, void* pArg2, void* pArg3, float fArg4, void* pArg5)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_0000000142CC40A0(&pArg1->n00), "m_func.Impl()");
    Object_1430C4210_1** pLocal1 = (Object_1430C4210_1**)sub_0000000142CC40A0(&pArg1->n00);
    Fn_1430C4210 pLocal2 = (*pLocal1)->p08;
    int* pLocal3 = sub_0000000140352C80(&pArg5);
    void* pLocal4 = sub_0000000141586EA0(&fArg4);
    void* pLocal5 = sub_0000000142F39E00(&pArg3);
    pLocal2(pLocal1, pArg2, pLocal5, pLocal4, pLocal3);
    return pArg2;
}
