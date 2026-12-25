// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14301A3D0;
struct Object_14301A3D0
{
    void* _unk0x00[3];
};

void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void sub_0000000142E8B7C0(void*, void*, float);   // 0x0000000142E8B7C0
bool sub_0000000143013B80(D2AssertSite*, const char*, unsigned char const&);   // 0x0000000143013B80

// 0x000000014301A3D0
void sub_000000014301A3D0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, float fArg5)
{
    Object_14301A3D0 tLocal1;
    Object_14301A3D0* pLocal2;
    switch (Byte(nArg4))
    {
    case Byte(0):
        pLocal2 = &tLocal1;
        sub_0000000142E8B7C0(sub_0000000140675AB0(pLocal2, pArg3), pArg2, fArg5);
        break;
    default:
#line 1279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event_handler.cpp"
        D2_ASSERT_ARGS(0, "false", "\"Trying to animate unknown property '%u' in AnimateMirroredAttachmentProperty event!\"", sub_0000000143013B80, "Trying to animate unknown property '%u' in AnimateMirroredAttachmentProperty event!", nArg4);
    }
    sub_0000000140679190(pArg3);
}
