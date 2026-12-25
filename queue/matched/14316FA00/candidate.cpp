// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14316FA00;
struct PopcornFrameData;
struct Object_14316FA00
{
    void* _unk0x00[3];
};
struct PopcornFrameData
{
    char _unk0x00[0x20];
    unsigned int n20;                       // 0x20
    char _unk0x24[0x4];
    unsigned int n28;                       // 0x28
    char _unk0x2C[0x4];
    unsigned int n30;                       // 0x30
    char _unk0x34[0x24];
    int n58;                                // 0x58
};

extern char g_0000000147F18610[];   // 0x0000000147F18610
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0

// 0x000000014316FA00
void Render(PopcornFrameData* pArg1)
{
    Object_14316FA00 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147F18610, 1);
#line 1287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT(pArg1->n58 == 0 || pArg1->n58 == 2, "state == Initial || state == CPU");
    if (pArg1->n58 == 0)
    {
    }
    else
    {
        if (pArg1->n20 > 0)
            pArg1->n20 = 0;
        if (pArg1->n28 > 0)
            pArg1->n28 = 0;
        if (pArg1->n30 > 0)
            pArg1->n30 = 0;
    }
    pArg1->n58 = 3;
    sub_000000014033AAB0(&tLocal1);
}
