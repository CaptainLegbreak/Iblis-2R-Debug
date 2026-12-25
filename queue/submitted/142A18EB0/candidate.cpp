// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A18EB0;
struct Object_142A18EB0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x234];
    unsigned char n248;                     // 0x248
    char _unk0x249[0x37];
    int n280;                               // 0x280
};

void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
void sub_0000000142A1AF60(void*, void*, int, void*, int);   // 0x0000000142A1AF60

// 0x0000000142A18EB0
int sub_0000000142A18EB0(Object_142A18EB0* pArg1, void* pArg2)
{
#line 557 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(pArg1->n10 == 0, "m_protocol == bsConnectionProtocol::TCP");
    sub_000000014107AFC0(&pArg1->n248);
    pArg1->n280 = 0;
    sub_0000000142A1AF60(pArg1, pArg2, 1, nullptr, 0);
    int nLocal1 = pArg1->n280;
    sub_0000000140421040(&pArg1->n248);
    return nLocal1;
}
