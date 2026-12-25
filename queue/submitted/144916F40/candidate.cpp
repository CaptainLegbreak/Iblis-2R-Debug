// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_144916F40)(void*, void*, void*, void*);
struct Buffer;
struct Object_144916F40;
struct Object_144916F40_1;
struct Object_144916F40_1
{
    char _unk0x00[0x8];
    Fn_144916F40 p08;                       // 0x08
};
struct Object_144916F40
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403352B0(void*);   // 0x00000001403352B0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_0000000144925700(void*);   // 0x0000000144925700

// 0x0000000144916F40
void sub_0000000144916F40(Object_144916F40* pArg1, int nArg2, Buffer* pArg3, Buffer* pArg4)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_0000000144925700(&pArg1->n00), "m_func.Impl()");
    Object_144916F40_1** pLocal1 = (Object_144916F40_1**)sub_0000000144925700(&pArg1->n00);
    Fn_144916F40 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_00000001403352B0(pArg4);
    void* pLocal4 = sub_00000001403352B0(pArg3);
    void* pLocal5 = sub_0000000140344420(&nArg2);
    pLocal2(pLocal1, pLocal5, pLocal4, pLocal3);
    FreeBuffer(*pArg3);
    FreeBuffer(*pArg4);
}
