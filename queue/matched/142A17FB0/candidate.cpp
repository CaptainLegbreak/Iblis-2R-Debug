// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141A0DDE0;
struct Object_142A17370;
struct Object_142A25800;
struct Object_142A32370;
struct Object_142A17370
{
    char _unk0x00[0x10];
    Object_142A32370* p10;                  // 0x10
};
struct Object_141A0DDE0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    long long n18;                          // 0x18
    char _unk0x20[0x228];
    unsigned char n248;                     // 0x248
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
int sub_0000000141A0DDE0(Object_141A0DDE0*);   // 0x0000000141A0DDE0
void sub_0000000142A1BE20(void*, int);   // 0x0000000142A1BE20
void sub_0000000142A1C640(void*, void*);   // 0x0000000142A1C640
void sub_0000000142A32370(Object_142A32370*, Object_142A25800*);   // 0x0000000142A32370

// 0x0000000142A17FB0
void sub_0000000142A17FB0(Object_141A0DDE0* pArg1)
{
#line 1686 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(g_000000014AFBF2D0, "g_libCtx");
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n248);
    if (pArg1->n18 < 0)
    {
        sub_0000000141066960(&pLocal1);
        return;
    }
    int nLocal2 = sub_0000000141A0DDE0(pArg1);
    if (pArg1->n10 == 0 && nLocal2 != 4 || pArg1->n10 == 1 && nLocal2 != 6)
    {
        sub_0000000141066960(&pLocal1);
        return;
    }
    Object_142A32370* pLocal3 = g_000000014AFBF2D0->p10;
    sub_0000000142A32370(pLocal3, (Object_142A25800*)pArg1);
    sub_0000000142A1C640(pArg1, (void*)pArg1->n18);
    pArg1->n18 = -1;
    sub_0000000142A1BE20(pArg1, 7);
    sub_0000000141066960(&pLocal1);
}
