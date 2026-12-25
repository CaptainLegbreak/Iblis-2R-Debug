// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_1431B2550)(void*, void*, void*, void*);
struct Object_1431B2550;
struct Object_1431B2550_1;
struct Object_1431B2550_1
{
    char _unk0x00[0x8];
    Fn_1431B2550 p08;                       // 0x08
};
struct Object_1431B2550
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001430E2320(void*);   // 0x00000001430E2320
void* sub_00000001431B11D0(void*);   // 0x00000001431B11D0
void* sub_00000001431B11E0(void*);   // 0x00000001431B11E0
void* sub_00000001431B2D30(void*);   // 0x00000001431B2D30

// 0x00000001431B2550
void sub_00000001431B2550(Object_1431B2550* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_00000001431B2D30(&pArg1->n00), "m_func.Impl()");
    Object_1431B2550_1** pLocal1 = (Object_1431B2550_1**)sub_00000001431B2D30(&pArg1->n00);
    Fn_1431B2550 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_00000001430E2320(pArg4);
    void* pLocal4 = sub_00000001431B11E0(&pArg3);
    void* pLocal5 = sub_00000001431B11D0(pArg2);
    pLocal2(pLocal1, pLocal5, pLocal4, pLocal3);
}
