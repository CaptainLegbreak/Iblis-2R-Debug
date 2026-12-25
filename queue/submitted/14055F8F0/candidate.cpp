// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_14055F8F0)(void*, void*);
struct Object_14055F8F0;
struct Object_14055F8F0_1;
struct Object_14055F8F0_1
{
    char _unk0x00[0x8];
    Fn_14055F8F0 p08;                       // 0x08
};
struct Object_14055F8F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014055B0E0(void*);   // 0x000000014055B0E0
void* sub_000000014055F840(void*);   // 0x000000014055F840

// 0x000000014055F8F0
void sub_000000014055F8F0(void* pArg1, void* pArg2)
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NoAllocFunction.h"
    D2_ASSERT_TEXT(((Object_14055F8F0*)pArg1)->n10, "m_set");
    Object_14055F8F0_1** pLocal1 = (Object_14055F8F0_1**)sub_000000014055F840(pArg1);
    Fn_14055F8F0 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_000000014055B0E0(&pArg2);
    pLocal2(pLocal1, pLocal3);
}
