// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141A0DDA0;
struct Object_142A18CE0;
struct Object_142A18CE0_1;
struct Object_142A18CE0_1
{
    char _unk0x00[0x20];
};
struct Object_142A18CE0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x14];
    Object_141A0DDA0* p28;                  // 0x28
    char _unk0x30[0x218];
    unsigned char n248;                     // 0x248
    char _unk0x249[0x37];
    int n280;                               // 0x280
};
struct Object_141A0DDA0
{
    virtual void Slot0();
    virtual void Slot1(void*, int);
};

void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
void sub_0000000141A0DDA0(Object_141A0DDA0*);   // 0x0000000141A0DDA0
void sub_0000000141A0DE10(void*);   // 0x0000000141A0DE10
void sub_0000000142A1AF60(void*, void*, int, void*, int);   // 0x0000000142A1AF60
bool sub_0000000142A1C430(void*, void*);   // 0x0000000142A1C430

// 0x0000000142A18CE0
int sub_0000000142A18CE0(Object_142A18CE0* pArg1, void* pArg2, int nArg3)
{
    sub_000000014107AFC0(&pArg1->n248);
    int nLocal1 = 2;
    pArg1->n280 = 0;
    Object_141A0DDA0* pLocal2 = pArg1->p28;
    Object_142A18CE0_1 tLocal3;
    switch (pArg1->n10)
    {
    case 0:
        if (pLocal2)
        {
            sub_0000000141A0DDA0(pLocal2);
            pLocal2->Slot1(pArg2, nArg3);
            sub_0000000141A0DE10(pLocal2);
        }
        else
            sub_0000000142A1AF60(pArg1, pArg2, nArg3, nullptr, 0);
        nLocal1 = pArg1->n280;
        break;
    case 1:
        sub_0000000142A1C430(pArg1, &tLocal3);
        sub_0000000142A1AF60(pArg1, pArg2, nArg3, &tLocal3, 0);
        nLocal1 = pArg1->n280;
        break;
    default:
#line 546 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
        D2_ASSERT_TEXT(!"Unknown protocol in Send", "!\"Unknown protocol in Send\"");
    }
    sub_0000000140421040(&pArg1->n248);
    return nLocal1;
}
