// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435F6110;
struct Object_1435F6110
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};

bool sub_00000001435F1E80(void*);   // 0x00000001435F1E80
void sub_00000001435F5F20(void*, void*, void*, int);   // 0x00000001435F5F20
void sub_00000001435FCA60(void*, void*, void*, float);   // 0x00000001435FCA60

// 0x00000001435F6110
void sub_00000001435F6110(Object_1435F6110* pArg1, void* pArg2, void** pArg3, int nArg4)
{
#line 320 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
    D2_ASSERT_TEXT(*pArg3 >= (void*)30, "reqSpan.offset >= casReconstructionHdrSize");
    Object_1435F6110* pLocal1 = pArg1;
    if (!sub_00000001435F1E80(pLocal1))
        return;
    void* pLocal2 = &pLocal1->n30;
    sub_00000001435FCA60(pLocal2, (void*)"dynamic_container.read_truncated.count", (void*)1, 1.0f);
    sub_00000001435F5F20(&pLocal1->n58, pArg2, pArg3, nArg4);
}
