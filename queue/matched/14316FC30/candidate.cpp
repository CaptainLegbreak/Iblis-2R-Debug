// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14316FC30;
struct Object_14316FC30
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    int n2C;                                // 0x2C
    char _unk0x30[0x18];
    void* p48;                              // 0x48
    char _unk0x50[0x8];
    int n58;                                // 0x58
};

bool sub_000000014316FE90(void*, void*, int, void*, int);   // 0x000000014316FE90
bool sub_000000014317C3C0(void*);   // 0x000000014317C3C0

// 0x000000014316FC30
bool sub_000000014316FC30(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
#line 1078 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT(((Object_14316FC30*)pArg2)->n58 == 2, "ctx.state == PopcornFrameData::CPU");
#line 1079 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT(!sub_000000014317C3C0(pArg1), "!Used()");
    unsigned int nLocal1 = nArg3 * nArg4;
    if (nLocal1 > 0)
        return sub_000000014316FE90(pArg1, ((Object_14316FC30*)pArg2)->p48, ((Object_14316FC30*)pArg2)->n2C, &((Object_14316FC30*)pArg2)->n28, nLocal1);
    return true;
}
