// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14316FD10;
struct Object_14316FD10
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    char _unk0x28[0x18];
    void* p40;                              // 0x40
    char _unk0x48[0x10];
    int n58;                                // 0x58
};

bool sub_000000014316FE90(void*, void*, int, void*, int);   // 0x000000014316FE90
bool sub_000000014317C3C0(void*);   // 0x000000014317C3C0

// 0x000000014316FD10
unsigned char sub_000000014316FD10(void* pArg1, Object_14316FD10* pArg2, int nArg3, int nArg4)
{
#line 1090 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT(pArg2->n58 == 2, "ctx.state == PopcornFrameData::CPU");
#line 1091 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT(!sub_000000014317C3C0(pArg1), "!Used()");
    unsigned int nLocal1 = nArg3 * nArg4;
    if (nLocal1 > 0)
        return sub_000000014316FE90(pArg1, pArg2->p40, pArg2->n24, &pArg2->n20, nLocal1);
    return 1;
}
