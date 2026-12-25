// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B3C040;
struct Object_140B3C040
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B3BC30(void*);   // 0x0000000140B3BC30
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B3F870(void*);   // 0x0000000140B3F870

// 0x0000000140B3C040
void sub_0000000140B3C040(Object_140B3C040* pArg1)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 1089 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptUnit");
        sub_00000001409AC000();
        exit(-1);
    }
    if (pArg1->p18)
        sub_0000000140B3BC30(pArg1->p18);
    sub_0000000140B3F870(pArg1);
}
