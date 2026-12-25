// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B8B5A0;
struct Object_140B8B5A0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140B8B5A0
void sub_0000000140B8B5A0(Object_140B8B5A0* pArg1, int nArg2)
{
    switch (nArg2)
    {
    case 0:
        pArg1->n08 = 64;
        pArg1->n0C = 160;
        return;
    case 1:
        pArg1->n08 = 160;
        pArg1->n0C = 64;
        return;
    }
    if (0 != 1)
    {
        sub_00000001409A7A00();
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
        D2_ASSERT_FAIL("0");
        sub_00000001409AC000();
        exit(-1);
    }
}
