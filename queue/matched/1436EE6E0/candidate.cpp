// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1436EE6E0;
struct Object_1436EE6E0
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
extern "C" __declspec(dllimport) void KillTimer(void*, int);
extern "C" __declspec(dllimport) void timeKillEvent(int);

// 0x00000001436EE6E0
void sub_00000001436EE6E0(void* pArg1)
{
    Object_1436EE6E0* pLocal1 = (Object_1436EE6E0*)sub_00000001436F34F0(pArg1);
#line 1585 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\Input.cpp"
    D2_ASSERT_TEXT(pLocal1->n30 != 0, "windowData.pollTimer != 0");
    timeKillEvent(pLocal1->n30);
    KillTimer(sub_0000000140340ED0(pArg1), 0);
    pLocal1->n30 = 0;
}
