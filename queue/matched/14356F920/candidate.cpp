// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14356F920;
struct Object_14356F920
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x87];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x17];
    unsigned char nE0;                      // 0xE0
};

extern char g_000000014821A758[];   // 0x000000014821A758
bool sub_00000001435314D0(void*, void*);   // 0x00000001435314D0
void sub_0000000143549240(void*, unsigned char);   // 0x0000000143549240

// 0x000000014356F920
void sub_000000014356F920(Object_14356F920* pArg1, unsigned char nArg2)
{
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435314D0(&pArg1->nC8, g_000000014821A758), "m_currentBatchOp == tactInvalidAsyncOp");
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435314D0(&pArg1->nE0, g_000000014821A758), "m_readDownloadManifestOp == tactInvalidAsyncOp");
    pArg1->n40 = 5;
    sub_0000000143549240(pArg1, nArg2);
}
