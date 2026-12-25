// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143CB7C40;
struct Object_143CB7C40_1;
struct Object_143CB7C40_1
{
    char _unk0x00[0x18];
    Object_143CB7C40* p18;                  // 0x18
};
struct Object_143CB7C40
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    Object_143CB7C40_1* p18;                // 0x18
    unsigned char n20;                      // 0x20
};

extern char g_00000001485CACE0[];   // 0x00000001485CACE0
void* sub_0000000141588850(void*);   // 0x0000000141588850
void* sub_0000000144FBAF00();   // 0x0000000144FBAF00
void sub_00000001453772B0(void*, void*);   // 0x00000001453772B0

// 0x0000000143CB7C40
void* sub_0000000143CB7C40(Object_143CB7C40* pArg1, Object_143CB7C40_1* pArg2)
{
    sub_00000001453772B0(pArg1, sub_0000000144FBAF00());
    pArg1->p00 = g_00000001485CACE0;
    pArg1->p18 = pArg2;
    sub_0000000141588850(&pArg1->n20);
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientDiabloCloneService.cpp"
    D2_ASSERT_TEXT(!pArg1->p18->p18, "m_diabloClone.events == nullptr");
    pArg1->p18->p18 = pArg1;
    return pArg1;
}
