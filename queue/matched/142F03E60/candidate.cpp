// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_142F03E60;
struct RenderGraph;
struct Object_142F03E60
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x1F4];
    void* p250;                             // 0x250
};
struct RenderGraph
{
    void PrepareContext(void*, unsigned char);   // 0x0000000142F044F0
    char _unk0x00[0x5A20];
    unsigned char n5A20;                    // 0x5A20
    char _unk0x5A21[0x29F];
    unsigned char n5CC0;                    // 0x5CC0
};

bool sub_0000000142F06B80(D2AssertSite*, const char*, int const&);   // 0x0000000142F06B80
int sub_0000000142F11040(int, int);   // 0x0000000142F11040

// 0x0000000142F03E60
void* sub_0000000142F03E60(RenderGraph* pArg1, int nArg2, unsigned char nArg3)
{
    Object_142F03E60* pLocal1 = nullptr;
    if (nArg2 == 0)
        pLocal1 = (Object_142F03E60*)(&pArg1->n5A20);
    else if (nArg2 == 1)
        pLocal1 = (Object_142F03E60*)(&pArg1->n5CC0);
    else
    {
#line 807 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
        D2_ASSERT_ARGS(0, "false", "\"Invalid RenderGraph request type!\"", sub_0000000142F06B80, "Invalid RenderGraph request type!", nArg2);
    }
    if (!pLocal1->p250)
    {
        pLocal1->n58 = sub_0000000142F11040(1, 8);
        pArg1->PrepareContext(pLocal1, nArg3);
    }
    return &pLocal1->p250;
}
