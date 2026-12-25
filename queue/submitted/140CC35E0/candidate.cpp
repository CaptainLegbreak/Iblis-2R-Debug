// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef bool (*Fn_140CC35E0)(void*, void*, void*);
struct Object_140CC35E0;
struct Object_140CC35E0_1;
struct Object_140CC35E0_1
{
    char _unk0x00[0x8];
    Fn_140CC35E0 p08;                       // 0x08
};
struct Object_140CC35E0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140734D30(void*);   // 0x0000000140734D30
void* sub_0000000140CC2C10(void*);   // 0x0000000140CC2C10
void* sub_0000000140CC3C80(void*);   // 0x0000000140CC3C80

// 0x0000000140CC35E0
bool sub_0000000140CC35E0(Object_140CC35E0* pArg1, void* pArg2, int nArg3)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_0000000140CC3C80(&pArg1->n00), "m_func.Impl()");
    Object_140CC35E0_1** pLocal1 = (Object_140CC35E0_1**)sub_0000000140CC3C80(&pArg1->n00);
    Fn_140CC35E0 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000140CC2C10(&nArg3);
    void* pLocal4 = sub_0000000140734D30(&pArg2);
    return pLocal2(pLocal1, pLocal4, pLocal3);
}
