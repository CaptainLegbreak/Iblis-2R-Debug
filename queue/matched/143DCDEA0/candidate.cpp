// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143DCDEA0;
struct Object_143DCDEA0_1;
struct Object_143DCDEA0_1
{
    char _unk0x00[0x28];
    Object_143DCDEA0* p28;                  // 0x28
};
struct Object_143DCDEA0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    Object_143DCDEA0_1* p18;                // 0x18
};

extern char g_0000000148742A48[];   // 0x0000000148742A48
void* sub_0000000144FBAF00();   // 0x0000000144FBAF00
void sub_00000001453AD530(void*, void*);   // 0x00000001453AD530

// 0x0000000143DCDEA0
void* sub_0000000143DCDEA0(Object_143DCDEA0* pArg1, Object_143DCDEA0_1* pArg2)
{
    sub_00000001453AD530(pArg1, sub_0000000144FBAF00());
    pArg1->p00 = g_0000000148742A48;
    pArg1->p18 = pArg2;
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientLimitedTimeEventService.cpp"
    D2_ASSERT_TEXT(!pArg1->p18->p28, "m_limitedTimeEvent.events == nullptr");
    pArg1->p18->p28 = pArg1;
    return pArg1;
}
