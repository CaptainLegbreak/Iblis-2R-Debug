// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1430B5FD0;
struct Object_1430B5FD0_1;
struct sub_000000014033A950_Object;
struct Object_1430B5FD0_1
{
    char _unk0x00[0x90];
};
struct Object_1430B5FD0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    Object_1430B5FD0_1 tC0;                 // 0xC0
};

extern char g_000000014B027A38[];   // 0x000000014B027A38
extern char g_000000014B027CA8[];   // 0x000000014B027CA8
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void* sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
void* sub_0000000140FA5080(void*, void*);   // 0x0000000140FA5080
void* sub_00000001430BA800(void*, void*);   // 0x00000001430BA800
void* sub_00000001430BBE30(void*);   // 0x00000001430BBE30
void* sub_00000001430BC230(void*, void*);   // 0x00000001430BC230

// 0x00000001430B5FD0
void* sub_00000001430B5FD0(void* pArg1, void* pArg2, int nArg3, Object_1430B5FD0_1* pArg4)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014B027A38);
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\fluid.cpp"
    D2_ASSERT_TEXT((unsigned long long)sub_00000001430BC230(g_000000014B027CA8, &pArg2) == (unsigned long long)sub_00000001430BBE30(g_000000014B027CA8), "s_waterInstances.find(meshMaterialKey) == s_waterInstances.end()");
    Object_1430B5FD0* pLocal2 = (Object_1430B5FD0*)sub_00000001430BA800(g_000000014B027CA8, &pArg2);
    sub_0000000140FA5080(&pLocal2->n08, pArg1);
    pLocal2->n00 = nArg3;
    pLocal2->tC0 = *pArg4;
    return sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
