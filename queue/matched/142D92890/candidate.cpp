// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_142D92890)(void*, void*);
struct Buffer;
struct Object_142D92890;
struct Object_142D92890_1;
struct Object_142D92890_1
{
    char _unk0x00[0x8];
    Fn_142D92890 p08;                       // 0x08
};
struct Object_142D92890
{
    unsigned char n00;                      // 0x00
};

void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000140867AC0(void*);   // 0x0000000140867AC0
void* sub_0000000142D94290(void*);   // 0x0000000142D94290

// 0x0000000142D92890
void sub_0000000142D92890(Object_142D92890* pArg1, Buffer* pArg2)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_0000000142D94290(&pArg1->n00), "m_func.Impl()");
    Object_142D92890_1** pLocal1 = (Object_142D92890_1**)sub_0000000142D94290(&pArg1->n00);
    Fn_142D92890 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000140867AC0(pArg2);
    pLocal2(pLocal1, pLocal3);
    FreeBuffer(*pArg2);
}
