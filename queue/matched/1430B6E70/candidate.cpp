// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1430B6E70;
struct sub_000000014033A950_Object;
struct Object_1430B6E70
{
    char _unk0x00[0x140];
};

extern char g_000000014B027A30[];   // 0x000000014B027A30
extern char g_000000014B027CE0[];   // 0x000000014B027CE0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140FA5080(void*, void*);   // 0x0000000140FA5080
void* sub_00000001430BA7B0(void*, void*);   // 0x00000001430BA7B0
void* sub_00000001430BBE00(void*);   // 0x00000001430BBE00
void* sub_00000001430BC180(void*, void*);   // 0x00000001430BC180

// 0x00000001430B6E70
void sub_00000001430B6E70(void* pArg1, void* pArg2, Object_1430B6E70* pArg3)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014B027A30);
#line 481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\fluid.cpp"
    D2_ASSERT_TEXT((unsigned long long)sub_00000001430BC180(g_000000014B027CE0, &pArg2) == (unsigned long long)sub_00000001430BBE00(g_000000014B027CE0), "s_lavaInstances.find(meshMaterialKey) == s_lavaInstances.end()");
    Object_1430B6E70* pLocal2 = (Object_1430B6E70*)sub_00000001430BA7B0(g_000000014B027CE0, &pArg2);
    sub_0000000140FA5080(pLocal2 + 1, pArg1);
    *pLocal2 = *pArg3;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
