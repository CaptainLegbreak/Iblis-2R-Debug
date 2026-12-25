// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef bool (*Fn_145318AC0)(void*, void*, void*, void*);
struct Object_145318AC0;
struct Object_145318AC0_1;
struct Object_145318AC0_1
{
    char _unk0x00[0x8];
    Fn_145318AC0 p08;                       // 0x08
};
struct Object_145318AC0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_00000001406ADEE0(void*);   // 0x00000001406ADEE0
void* sub_0000000140F47BB0(void*);   // 0x0000000140F47BB0
void* sub_000000014525DCA0(void*);   // 0x000000014525DCA0

// 0x0000000145318AC0
bool sub_0000000145318AC0(Object_145318AC0* pArg1, int nArg2, short nArg3, void* pArg4)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_000000014525DCA0(&pArg1->n00), "m_func.Impl()");
    Object_145318AC0_1** pLocal1 = (Object_145318AC0_1**)sub_000000014525DCA0(&pArg1->n00);
    Fn_145318AC0 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000140F47BB0(pArg4);
    void* pLocal4 = sub_00000001406ADEE0(&nArg3);
    void* pLocal5 = sub_0000000140344420(&nArg2);
    return pLocal2(pLocal1, pLocal5, pLocal4, pLocal3);
}
