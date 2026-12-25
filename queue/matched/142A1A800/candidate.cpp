// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A1A800;
struct Object_142A1A800
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    long long n18;                          // 0x18
    char _unk0x20[0x228];
    unsigned char n248;                     // 0x248
};

void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
bool sub_0000000142A1D420(void*);   // 0x0000000142A1D420

// 0x0000000142A1A800
bool sub_0000000142A1A800(Object_142A1A800* pArg1)
{
#line 1951 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(pArg1->n10 == 0, "m_protocol == bsConnectionProtocol::TCP");
    bool bLocal1 = false;
    sub_000000014107AFC0(&pArg1->n248);
    if (pArg1->n18 >= 0)
        bLocal1 = sub_0000000142A1D420((void*)pArg1->n18);
    sub_0000000140421040(&pArg1->n248);
    return bLocal1;
}
