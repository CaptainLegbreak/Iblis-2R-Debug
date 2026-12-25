// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A29EE0;
struct Object_142A29EE0_1;
struct Object_142A29EE0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142A29EE0
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    int n10;                                // 0x10
    int _unk0x14;
};

void* sub_0000000140345910(void*);   // 0x0000000140345910
int sub_00000001419A2920(void*, void*, ...);   // 0x00000001419A2920
void* sub_0000000142A29200(void*, void*);   // 0x0000000142A29200
void sub_0000000142A29550(void*);   // 0x0000000142A29550
int sub_0000000142A2A1B0(void*, int, unsigned short);   // 0x0000000142A2A1B0
void sub_0000000142A2A290(void*, void*, unsigned short);   // 0x0000000142A2A290

// 0x0000000142A29EE0
void* sub_0000000142A29EE0(Object_142A29EE0_1* pArg1, void* pArg2, unsigned short nArg3)
{
    Object_142A29EE0 tLocal1;
    sub_0000000142A29200(&tLocal1, pArg2);
    sub_0000000142A29550(&tLocal1);
    switch (tLocal1.n10)
    {
    case 0:
        sub_00000001419A2920(&pArg1->n00, (void*)"0.0.0.0:%d", nArg3);
        break;
    case 1:
        sub_0000000142A2A1B0(pArg1, tLocal1.n00, nArg3);
        break;
    case 2:
        sub_0000000142A2A290(pArg1, &tLocal1, nArg3);
        break;
    case 3:
#line 632 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSockAddr.cpp"
        D2_ASSERT_TEXT(!"Named sockets don't get printed with a port number", "!\"Named sockets don't get printed with a port number\"");
        break;
    default:
#line 635 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSockAddr.cpp"
        D2_ASSERT_TEXT(!"Unsupported address family", "!\"Unsupported address family\"");
    }
    sub_0000000140345910(&tLocal1);
    return pArg1;
}
