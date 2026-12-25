// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    snEventFunctions = 15,
};
typedef void (*Fn_140BE5510)(void*, void*, int, int, int);

extern Fn_140BE5510 g_0000000145D16700[];   // 0x0000000145D16700

// 0x0000000140BE5510
void sub_0000000140BE5510(void* pArg1, void* pArg2, int eEventType, int nArg4, int nArg5, int nArg6)
{
#line 2537 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT(eEventType >= 0 && eEventType < snEventFunctions);
    if (eEventType < 0 || eEventType >= 15)
        return;
#line 2542 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(g_0000000145D16700[eEventType], "scpfnEventFunctions[eEventType]");
    if (!g_0000000145D16700[eEventType])
        return;
    g_0000000145D16700[eEventType](pArg1, pArg2, nArg4, nArg5, nArg6);
}
