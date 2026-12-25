// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434E9470;
struct Object_1434E9470
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

bool sub_00000001434E94E0(void*);   // 0x00000001434E94E0
int sub_00000001434EC3C0(void*, void*);   // 0x00000001434EC3C0
// iblis: differs the function keeps parameters of other sizes

// 0x00000001434E9470
int sub_00000001434E9470(Object_1434E9470* pArg1)
{
#line 430 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
    D2_ASSERT_TEXT(sub_00000001434E94E0((char*)pArg1 - 16), "is_open()");
    return sub_00000001434EC3C0(pArg1->p08, nullptr);
}
