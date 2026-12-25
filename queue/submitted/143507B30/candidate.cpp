// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143507B30;
struct Object_143507B30
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    long long n50;                          // 0x50
};

void* sub_0000000140491150(void*);   // 0x0000000140491150
bool sub_000000014350A0E0(void*);   // 0x000000014350A0E0

// 0x0000000143507B30
int sub_0000000143507B30(Object_143507B30* pArg1)
{
#line 180 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\ngdp.cpp"
    D2_ASSERT_TEXT(sub_000000014350A0E0((char*)pArg1 - 16), "is_open()");
    return (int)(pArg1->n50 - (long long)sub_0000000140491150(&pArg1->n48)) + pArg1->n40;
}
