// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141A0DDE0;
struct Object_141A0DDE0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x27];
    int nE8;                                // 0xE8
    char _unk0xEC[0x4];
    void* pF0;                              // 0xF0
    char _unk0xF8[0x150];
    unsigned char n248;                     // 0x248
};

void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
int sub_0000000141A0DDE0(Object_141A0DDE0*);   // 0x0000000141A0DDE0
unsigned long long sub_000000014378F9F0();   // 0x000000014378F9F0
void sub_000000014378FC10();   // 0x000000014378FC10

// 0x0000000142A19050
void sub_0000000142A19050(Object_141A0DDE0* pArg1)
{
    sub_000000014107AFC0(&pArg1->nC0);
    while (pArg1->nE8 != 0)
    {
        sub_0000000140421040(&pArg1->nC0);
        sub_0000000140421040(&pArg1->n248);
        sub_000000014378FC10();
        sub_000000014107AFC0(&pArg1->n248);
        sub_000000014107AFC0(&pArg1->nC0);
    }
#line 1846 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(pArg1->nE8 == 0 || sub_0000000141A0DDE0(pArg1) == 4, "m_responseRef == 0 || GetState() == bsConnectionState::LISTENING");
    ++pArg1->nE8;
    pArg1->pF0 = (void*)sub_000000014378F9F0();
    sub_0000000140421040(&pArg1->nC0);
}
