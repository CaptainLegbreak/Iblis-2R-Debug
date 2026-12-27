// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434E9760;
struct Object_1434E9760
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

bool sub_00000001434E94E0(void*);   // 0x00000001434E94E0
int sub_00000001434EE010(void*, void*, int, void*, void*);   // 0x00000001434EE010

// 0x00000001434E9760
int sub_00000001434E9760(Object_1434E9760* pArg1, void* pArg2, void* pArg3)
{
#line 488 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
    D2_ASSERT_TEXT(sub_00000001434E94E0(pArg1), "is_open()");
    int nLocal1;
    sub_00000001434EE010(pArg1->p18, pArg2, (int)pArg3, &nLocal1, nullptr);
    return nLocal1;
}
