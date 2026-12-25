// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143552CD0;
struct Object_143552CD0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x4F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x8F];
    unsigned char n130;                     // 0x130
};

void sub_0000000143549240(void*, unsigned char);   // 0x0000000143549240
bool sub_000000014355F270(void*);   // 0x000000014355F270

// 0x0000000143552CD0
void sub_0000000143552CD0(Object_143552CD0* pArg1, unsigned char nArg2)
{
#line 505 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_000000014355F270(&pArg1->n130), "m_contextPool.IsEmpty()");
    if (pArg1->nA0 && Byte(nArg2) == Byte(0))
        nArg2 = 14;
    pArg1->n50 = 16;
    sub_0000000143549240(pArg1, nArg2);
}
