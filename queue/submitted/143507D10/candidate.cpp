// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143507D10;
struct Object_143507D10
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};

bool sub_000000014350A0E0(void*);   // 0x000000014350A0E0

// 0x0000000143507D10
int sub_0000000143507D10(Object_143507D10* pArg1)
{
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\ngdp.cpp"
    D2_ASSERT_TEXT(sub_000000014350A0E0((char*)pArg1 - 16), "is_open()");
    return pArg1->n44;
}
