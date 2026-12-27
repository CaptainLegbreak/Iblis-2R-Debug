// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1436EE770;
struct Object_1436EE770
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001416CF160(void*);   // 0x00000001416CF160
void sub_00000001416CF900(void*);   // 0x00000001416CF900
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
bool sub_00000001436F92D0(void*, void*);   // 0x00000001436F92D0
void sub_00000001436FB030(void*, void*, void*);   // 0x00000001436FB030
// iblis: differs its result is read at the size this caller uses

// 0x00000001436EE770
void* sub_00000001436EE770(void* pArg1, void* pArg2, void* pArg3)
{
#line 1395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\Input.cpp"
    D2_ASSERT_TEXT(sub_00000001436F92D0(pArg3, nullptr), "proc != nullptr");
    Object_1436EE770* windowData = (Object_1436EE770*)sub_00000001436F34F0(pArg1);
    sub_00000001436FB030(pArg2, &windowData->n00, sub_00000001416CF160(pArg3));
    sub_00000001416CF900(pArg3);
    return pArg2;
}
