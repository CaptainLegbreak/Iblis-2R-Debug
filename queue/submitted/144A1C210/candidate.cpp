// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_144A1C210)(void*, void*, void*, void*, void*, void*);
struct Object_144A1C210;
struct Object_144A1C210_1;
struct Object_144A1C210_1
{
    char _unk0x00[0x8];
    Fn_144A1C210 p08;                       // 0x08
};
struct Object_144A1C210
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_000000014074B3C0(void*);   // 0x000000014074B3C0
void* sub_0000000143D64350(void*);   // 0x0000000143D64350
void* sub_0000000143D74500(void*);   // 0x0000000143D74500
void* sub_0000000144A186D0(void*);   // 0x0000000144A186D0

// 0x0000000144A1C210
void sub_0000000144A1C210(Object_144A1C210* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_0000000143D74500(&pArg1->n00), "m_func.Impl()");
    Object_144A1C210_1** pLocal1 = (Object_144A1C210_1**)sub_0000000143D74500(&pArg1->n00);
    Fn_144A1C210 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_00000001403BE2C0(pArg6);
    void* pLocal4 = sub_00000001403BE2C0(pArg5);
    void* pLocal5 = sub_0000000144A186D0(&pArg4);
    void* pLocal6 = sub_000000014074B3C0(pArg3);
    void* pLocal7 = sub_0000000143D64350(pArg2);
    pLocal2(pLocal1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
}
