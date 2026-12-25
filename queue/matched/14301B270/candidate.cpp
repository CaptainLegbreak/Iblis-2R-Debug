// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef bool (*Fn_14301B270)(void*, void*, void*);
struct Object_14301B270;
struct Object_14301B270_1;
struct Object_14301B270_1
{
    char _unk0x00[0x8];
    Fn_14301B270 p08;                       // 0x08
};
struct Object_14301B270
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000141586EA0(void*);   // 0x0000000141586EA0
void* sub_0000000142ECCAA0(void*);   // 0x0000000142ECCAA0
void* sub_0000000143017180(void*);   // 0x0000000143017180

// 0x000000014301B270
bool sub_000000014301B270(Object_14301B270* pArg1, void* pArg2, float fArg3)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_0000000142ECCAA0(&pArg1->n00), "m_func.Impl()");
    Object_14301B270_1** pLocal1 = (Object_14301B270_1**)sub_0000000142ECCAA0(&pArg1->n00);
    Fn_14301B270 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000141586EA0(&fArg3);
    void* pLocal4 = sub_0000000143017180(pArg2);
    return pLocal2(pLocal1, pLocal4, pLocal3);
}
