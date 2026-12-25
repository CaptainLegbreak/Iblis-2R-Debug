// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_1451EF690)(void*, void*, void*);
struct Object_1451EF690;
struct Object_1451EF690_1;
struct Object_1451EF690_1
{
    char _unk0x00[0x8];
    Fn_1451EF690 p08;                       // 0x08
};
struct Object_1451EF690
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000140600BA0(void*);   // 0x0000000140600BA0
void* sub_00000001451F1660(void*);   // 0x00000001451F1660

// 0x00000001451EF690
void sub_00000001451EF690(Object_1451EF690* pArg1, void* pArg2, unsigned char nArg3)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_00000001451F1660(&pArg1->n00), "m_func.Impl()");
    Object_1451EF690_1** pLocal1 = (Object_1451EF690_1**)sub_00000001451F1660(&pArg1->n00);
    Fn_1451EF690 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000140352CE0(&nArg3);
    void* pLocal4 = sub_0000000140600BA0(&pArg2);
    pLocal2(pLocal1, pLocal4, pLocal3);
}
