// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_143E1C0C0)(void*, void*, void*, void*, void*);
struct Object_143E1C0C0;
struct Object_143E1C0C0_1;
struct Object_143E1C0C0_1
{
    char _unk0x00[0x8];
    Fn_143E1C0C0 p08;                       // 0x08
};
struct Object_143E1C0C0
{
    unsigned char n00;                      // 0x00
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000143E19EA0(void*);   // 0x0000000143E19EA0
void* sub_0000000143E1CE30(void*);   // 0x0000000143E1CE30

// 0x0000000143E1C0C0
void sub_0000000143E1C0C0(Object_143E1C0C0* pArg1, unsigned char nArg2, int nArg3, void* pArg4, void* pArg5)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_0000000143E1CE30(&pArg1->n00), "m_func.Impl()");
    Object_143E1C0C0_1** pLocal1 = (Object_143E1C0C0_1**)sub_0000000143E1CE30(&pArg1->n00);
    Fn_143E1C0C0 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_00000001403BE2C0(pArg5);
    void* pLocal4 = sub_0000000143E19EA0(pArg4);
    int* pLocal5 = sub_0000000140352C80(&nArg3);
    void* pLocal6 = sub_0000000140352CE0(&nArg2);
    pLocal2(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
}
