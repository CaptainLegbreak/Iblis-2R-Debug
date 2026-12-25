// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A39370;
struct Object_142A39370
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

// 0x0000000142A39370
void sub_0000000142A39370(Object_142A39370* pArg1, unsigned char nArg2)
{
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsObjectPoolChunk.cpp"
    D2_ASSERT_TEXT(!nArg2 || pArg1->n10 == 0, "m_uUsedChunkCount == 0");
}
