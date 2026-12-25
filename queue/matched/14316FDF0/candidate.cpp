// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14316FDF0;
struct Object_14316FDF0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    int n34;                                // 0x34
    char _unk0x38[0x18];
    void* p50;                              // 0x50
    int n58;                                // 0x58
};

bool sub_000000014316FE90(void*, void*, int, void*, int);   // 0x000000014316FE90

// 0x000000014316FDF0
bool sub_000000014316FDF0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
#line 1102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT(((Object_14316FDF0*)pArg2)->n58 == 2, "ctx.state == PopcornFrameData::CPU");
    unsigned int nLocal1 = nArg3 * nArg4;
    if (nLocal1 > 0)
        return sub_000000014316FE90(pArg1, ((Object_14316FDF0*)pArg2)->p50, ((Object_14316FDF0*)pArg2)->n34, &((Object_14316FDF0*)pArg2)->n30, nLocal1);
    return true;
}
