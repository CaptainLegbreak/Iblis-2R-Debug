// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A29D10;
struct Object_142A2A260;
struct Object_142A29D10
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_142A2A260
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140345910(void*);   // 0x0000000140345910
void* sub_0000000140670D20(void*, void*);   // 0x0000000140670D20
int sub_00000001419A2920(void*, void*, ...);   // 0x00000001419A2920
void* sub_0000000142A29200(void*, void*);   // 0x0000000142A29200
void sub_0000000142A29550(void*);   // 0x0000000142A29550
int sub_0000000142A2A120(void*, int);   // 0x0000000142A2A120
void sub_0000000142A2A260(Object_142A2A260*, void*);   // 0x0000000142A2A260

// 0x0000000142A29D10
void* sub_0000000142A29D10(Object_142A2A260* pArg1, void** pArg2)
{
    Object_142A29D10 tLocal1;
    sub_0000000142A29200(&tLocal1, pArg2);
    sub_0000000142A29550(&tLocal1);
    switch (tLocal1.n10)
    {
    case 0:
        sub_0000000140670D20(&pArg1->n00, (void*)"0.0.0.0");
        break;
    case 1:
        sub_0000000142A2A120(pArg1, tLocal1.n00);
        break;
    case 2:
        sub_0000000142A2A260(pArg1, &tLocal1);
        break;
    case 3:
        sub_00000001419A2920(&pArg1->n00, (void*)"{%s}", *pArg2);
        break;
    default:
#line 590 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSockAddr.cpp"
        D2_ASSERT_TEXT(!"Unsupported address family", "!\"Unsupported address family\"");
    }
    sub_0000000140345910(&tLocal1);
    return pArg1;
}
