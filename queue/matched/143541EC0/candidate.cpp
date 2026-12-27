// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143541EC0;
struct Object_143541EC0
{
    long long n00;                          // 0x00
    unsigned char an08[1];                  // 0x08
};

// 0x0000000143541EC0
void* IntSettings(void* pArg1, long long allocator)
{
    ((Object_143541EC0*)pArg1)->n00 = 0;
    ((Object_143541EC0*)pArg1)->an08[0] = 0;
    ((Object_143541EC0*)pArg1)->an08[23] = 23;
    ((Object_143541EC0*)pArg1)->n00 = allocator;
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\string_buffer.inl"
    D2_ASSERT_TEXT(!(((Object_143541EC0*)pArg1)->n00 & 1), "(m_allocAndEmbedded & IsEmbeddedMask) == 0");
    ((Object_143541EC0*)pArg1)->n00 |= 1;
    return pArg1;
}
