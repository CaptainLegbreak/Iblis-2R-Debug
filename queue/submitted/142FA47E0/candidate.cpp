// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

enum
{
    ENV_NUM_CYCLES = 6,
};
struct Object_142FA47E0;
struct Object_142FA47E0
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};

void* sub_00000001410631B0(void*, void*);   // 0x00000001410631B0
void* sub_00000001410631F0(void*, void*);   // 0x00000001410631F0
void* sub_0000000142D3BDF0(void*, void*);   // 0x0000000142D3BDF0

// 0x0000000142FA47E0
void* sub_0000000142FA47E0(Object_142FA47E0* pArg1, void* pArg2, int c)
{
#line 1080 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\visual_data_system.cpp"
    if (BC_VERIFIED(c >= 0 && c < ENV_NUM_CYCLES, "c >= 0 && c < ENV_NUM_CYCLES"))
    {
        void* pLocal1 = &pArg1->nE0;
        sub_00000001410631F0(pArg2, sub_0000000142D3BDF0(pLocal1, (void*)(long long)c));
        return pArg2;
    }
    sub_00000001410631B0(pArg2, nullptr);
    return pArg2;
}
