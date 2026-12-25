// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014040C380(D2AssertSite*, const char*, ...);   // 0x000000014040C380
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014040C380(&site, message); }() && (__debugbreak(), 0))))

struct Object_143F87130;
struct Object_143F87130
{
    char _unk0x00[0x90];
    int an90[1];                            // 0x90
};

// 0x0000000143F87130
unsigned char sub_0000000143F87130(void* pArg1, Object_143F87130* stats, int nArg3)
{
#line 902 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp"
    D2_ASSERT_MESSAGE(stats, "No stats for hireling!");
    if (stats)
    {
        for (int nLocal1 = 0; nLocal1 < 6; ++nLocal1)
        {
            int nLocal2 = stats->an90[nLocal1];
            if (nLocal2 != -1 && nLocal2 == nArg3)
                return 1;
        }
    }
    return 0;
}
