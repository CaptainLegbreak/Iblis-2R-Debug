// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct Object_140B3A9A0_1;
struct Object_140B3A9A0_1
{
    char _unk0x00[0x10];
    Object_140B3A9A0_1* p10;                // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x80];
    void* p80;                              // 0x80
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140A2A4A0(void*);   // 0x0000000140A2A4A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B3A9A0
void sub_0000000140B3A9A0(D2DrlgLevelStrc* pArg1)
{
    if (!pArg1->p80)
    {
        sub_00000001409A7A00();
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_ASSERT_FAIL("ptDrlgRoom->ptWarps");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B3A9A0_1* pLocal1 = (Object_140B3A9A0_1*)sub_0000000140A2A4A0(pArg1);
    while (pLocal1)
    {
        if (pLocal1->n20 == 5)
            break;
        pLocal1 = pLocal1->p10;
    }
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_ASSERT_FAIL("ptPresetUnit");
        sub_00000001409AC000();
        exit(-1);
    }
}
