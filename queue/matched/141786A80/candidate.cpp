// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef bool (*Fn_141786A80)(void*, void*, void*, void*);
struct Object_141786A80;
struct Object_141786A80_1;
struct Object_141786A80_1
{
    char _unk0x00[0x8];
    Fn_141786A80 p08;                       // 0x08
};
struct Object_141786A80
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_00000001413AE4F0(void*);   // 0x00000001413AE4F0
void* sub_00000001417575E0(void*);   // 0x00000001417575E0
void* sub_0000000141757800(void*);   // 0x0000000141757800

// 0x0000000141786A80
bool sub_0000000141786A80(Object_141786A80* pArg1, void* pArg2, int nArg3, int nArg4)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_00000001413AE4F0(&pArg1->n00), "m_func.Impl()");
    Object_141786A80_1** pLocal1 = (Object_141786A80_1**)sub_00000001413AE4F0(&pArg1->n00);
    Fn_141786A80 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000140344420(&nArg4);
    void* pLocal4 = sub_0000000141757800(&nArg3);
    void* pLocal5 = sub_00000001417575E0(&pArg2);
    return pLocal2(pLocal1, pLocal5, pLocal4, pLocal3);
}
