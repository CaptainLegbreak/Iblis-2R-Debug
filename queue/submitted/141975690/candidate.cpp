// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141975690;
struct Object_141975690_1;
struct Object_1419776A0;
struct Object_141975690_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};
struct Object_141975690
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001419769A0(void*, void*, unsigned char);   // 0x00000001419769A0
void sub_00000001419776A0(Object_1419776A0*);   // 0x00000001419776A0
void* sub_0000000141979260(void*);   // 0x0000000141979260
void* sub_0000000141979450(void*);   // 0x0000000141979450
void sub_000000014378F680(void*);   // 0x000000014378F680
void sub_0000000143796850(void*);   // 0x0000000143796850

// 0x0000000141975690
void sub_0000000141975690(Object_141975690_1* pArg1)
{
    Object_141975690 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000141979450(&pArg1->n18);
    void* pLocal5 = sub_0000000141979260(&pArg1->n18);
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Jobs.cpp"
    D2_ASSERT_TEXT(sub_00000001419769A0(pLocal5, pLocal4, nLocal3), "blz::all_of(waitingJobs.begin(), waitingJobs.end(), [](QueueType& q) { return q.empty(); })");
    sub_000000014378F680(&pArg1->n08);
    sub_0000000143796850(&pArg1->n00);
    sub_00000001419776A0((Object_1419776A0*)(&pArg1->n18));
}
