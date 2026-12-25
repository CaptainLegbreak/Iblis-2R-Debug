// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B3BC30;
struct Object_140B3BC30
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B46660(void*, void*);   // 0x0000000140B46660
void sub_0000000140B468A0(void*, void*);   // 0x0000000140B468A0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B3BC30
void sub_0000000140B3BC30(Object_140B3BC30* pArg1)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 1137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptPresetPath");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1->p08)
    {
        sub_00000001409A7A00();
#line 1138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptPresetPath->ptNode");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal1 = sub_0000000141A00380();
    void* pLocal2 = pArg1->p08;
    sub_0000000140B468A0(pLocal1, pLocal2);
    void* pLocal3 = sub_0000000141A00380();
    sub_0000000140B46660(pLocal3, pArg1);
}
