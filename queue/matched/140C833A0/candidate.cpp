// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct D2ClientStrc;
struct D2ClientStrc
{
    char _unk0x00[0xE];
    unsigned short nCharFlags;          // 0x0E
    char _unk0x10[0x6A0];
    unsigned char nVersion;             // 0x6B0
};

int sub_000000014057B090(unsigned short*, int);   // 0x000000014057B090
int sub_0000000140BE1320(unsigned short);   // 0x0000000140BE1320

// 0x0000000140C833A0
void sub_0000000140C833A0(D2ClientStrc* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = pArg1->nCharFlags & 0xFFFFE0FF;
    int nLocal2;
    if (Byte(pArg1->nVersion) != Byte(1))
        nLocal2 = 5;
    else
        nLocal2 = 4;
    int nLocal3 = nArg2 + nArg3 * nLocal2;
    if (nLocal3 < sub_0000000140BE1320(pArg1->nCharFlags))
        return;
    sub_000000014057B090(&pArg1->nCharFlags, nArg2 + nArg3 * nLocal2);
#line 2149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(nLocal1 == (pArg1->nCharFlags & 0xFFFFE0FF), "dwPlayerFlags == (DWORD)(((SCLIENT*)hClient)->wPlayerFlags & (~SAVE_MASK_LEVEL))");
}
