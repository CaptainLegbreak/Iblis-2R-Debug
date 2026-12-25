// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403F5FD0;
struct Object_1403F5FD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

int sub_00000001403690F0();   // 0x00000001403690F0
bool sub_00000001403E7F20(int, void*, void*, void*, void*);   // 0x00000001403E7F20

// 0x00000001403F5FD0
bool sub_00000001403F5FD0(Object_1403F5FD0* pArg1)
{
#line 309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Record.cpp"
    D2_ASSERT_TEXT(pArg1->n00 == sub_00000001403690F0(), "ptRecord->nFrame == (int)GameGetFrameCount()");
    switch ((unsigned int)pArg1->n04)
    {
    case 1:
    case 6:
    case 10:
    case 11:
    case 12:
    case 14:
        sub_00000001403E7F20(pArg1->n04, pArg1->p08, pArg1->p10, pArg1->p18, nullptr);
        break;
    case 2:
    case 8:
    case 9:
        return sub_00000001403E7F20(pArg1->n04, &pArg1->p08, nullptr, nullptr, nullptr);
    }
}
