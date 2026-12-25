// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A29E00;
struct Object_142A2A260;
struct Object_142A29E00
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
};
struct Object_142A2A260
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140670D20(void*, void*);   // 0x0000000140670D20
int sub_00000001419A2920(void*, void*, ...);   // 0x00000001419A2920
void sub_0000000142A29550(void*);   // 0x0000000142A29550
int sub_0000000142A2A120(void*, int);   // 0x0000000142A2A120
void sub_0000000142A2A260(Object_142A2A260*, void*);   // 0x0000000142A2A260

// 0x0000000142A29E00
void* sub_0000000142A29E00(Object_142A2A260* pArg1, Object_142A29E00* pArg2)
{
    sub_0000000142A29550(pArg2);
    switch (pArg2->n10)
    {
    case 0:
        sub_0000000140670D20(&pArg1->n00, (void*)"0.0.0.0");
        break;
    case 1:
        sub_0000000142A2A120(pArg1, (int)pArg2->p00);
        break;
    case 2:
        sub_0000000142A2A260(pArg1, &pArg2->p00);
        break;
    case 3:
        sub_00000001419A2920(&pArg1->n00, (void*)"{%s}", pArg2->p00);
        break;
    default:
#line 612 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSockAddr.cpp"
        D2_ASSERT_TEXT(!"Unsupported address family", "!\"Unsupported address family\"");
    }
    return pArg1;
}
