// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_143F87090;
struct Object_143F87090
{
    char _unk0x00[0x7];
    unsigned char n07;                      // 0x07
};

void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
bool sub_0000000143F88030(D2AssertSite*, const char*, int const&);   // 0x0000000143F88030

// 0x0000000143F87090
bool sub_0000000143F87090(void* pArg1, unsigned char nArg2, int nArg3)
{
    Object_143F87090* pLocal1 = (Object_143F87090*)sub_000000014038E6C0(nArg2, nArg3);
#line 890 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp"
    D2_ASSERT_ARGS(pLocal1, "skillDesc", "\"Skill has no associated description!\"", sub_0000000143F88030, "Skill has no associated description!", nArg3);
    bool bLocal2 = false;
    if (pLocal1)
        bLocal2 = pLocal1->n07 >= 0;
    return bLocal2;
}
