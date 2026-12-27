// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1436EE630;
struct Object_1436EE630_1;
struct Object_1436EE630_1
{
    char _unk0x00;
};
struct Object_1436EE630
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

void* sub_0000000140396220(void*);   // 0x0000000140396220
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
void* sub_00000001436FC890(void*);   // 0x00000001436FC890
extern "C" __declspec(dllimport) int timeSetEvent(int, int, void*, void*, int);

// 0x00000001436EE630
void sub_00000001436EE630(void* pArg1, void* interval)
{
    Object_1436EE630* pLocal1 = (Object_1436EE630*)sub_00000001436F34F0(pArg1);
#line 1572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\Input.cpp"
    D2_ASSERT_TEXT(pLocal1->n30 == 0, "windowData.pollTimer == 0");
    Object_1436EE630_1 timerProc = {};
    void* pLocal3 = sub_00000001436FC890(&timerProc);
    int nLocal4 = (int)sub_0000000140396220(interval);
    pLocal1->n30 = timeSetEvent(nLocal4, 0, pLocal3, pArg1, 257);
}
