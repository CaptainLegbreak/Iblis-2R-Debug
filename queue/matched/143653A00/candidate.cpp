// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143636E80_1;
struct Object_143653A00;
struct Object_143653A00
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
};
struct Object_143636E80_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
};

bool sub_0000000143635380(void*);   // 0x0000000143635380
void* sub_0000000143636D70(void*);   // 0x0000000143636D70
void* sub_0000000143636E80(Object_143636E80_1*);   // 0x0000000143636E80
void* sub_00000001436546C0(void*, unsigned int);   // 0x00000001436546C0

// 0x0000000143653A00
void sub_0000000143653A00(Object_143636E80_1* pArg1, int nArg2)
{
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compaction_span.cpp"
    D2_ASSERT_TEXT(!sub_0000000143635380(&pArg1->n00), "!spans.IsEmpty()");
    Object_143636E80_1* pLocal1 = pArg1;
    pArg1->n18 = *(int*)sub_00000001436546C0(pLocal1, 0) - nArg2;
    Object_143636E80_1* pLocal2 = pArg1;
    Object_143653A00* pLocal3 = (Object_143653A00*)sub_0000000143636D70(pLocal2);
    for (Object_143653A00* pLocal4 = (Object_143653A00*)sub_0000000143636E80(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143653A00* pLocal5 = pLocal3;
        pLocal5->n00 -= pArg1->n18;
    }
}
