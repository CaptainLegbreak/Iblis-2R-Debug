// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1431DEF60;
struct Object_1431DEF60_1;
struct Object_1431DEF60_1
{
    char _unk0x00[0x201];
    unsigned char n201;                     // 0x201
};
struct Object_1431DEF60
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};

extern unsigned char g_000000014B079615;   // 0x000000014B079615
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000142DE8E30(void*);   // 0x0000000142DE8E30
void* sub_0000000142E6A590(void*);   // 0x0000000142E6A590
bool sub_00000001431DF0D0(void*, void*, void*, int, void*, void*);   // 0x00000001431DF0D0
bool sub_00000001431DF560(void*, void*, void*, int, void*, void*);   // 0x00000001431DF560

// 0x00000001431DEF60
bool sub_00000001431DEF60(void* pArg1, Object_1431DEF60* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
#line 144 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_stencil_policy.cpp"
    D2_ASSERT_TEXT(pArg2->n58 == 3, "ctx.state == PopcornFrameData::GPU");
    Object_1431DEF60_1* pLocal1 = *(Object_1431DEF60_1**)sub_0000000142E6A590(sub_0000000142DE8E30(pArg3));
    switch (Byte(pLocal1->n201))
    {
    case Byte(0):
        return sub_00000001431DF0D0(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6);
    case Byte(1):
        return sub_00000001431DF560(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6);
    }
    do
    {
        if (!g_000000014B079615 && 0 != 1)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_stencil_policy.cpp", (void*)"PopcornStencilPolicy::ProcessDrawCall", 162, (void*)"false", (void*)"false", (void*)"false"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B079615 = 1;
            }
        }
    } while (0);
    return false;
}
