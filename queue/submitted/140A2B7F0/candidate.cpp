// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A2B7F0;
struct Object_140A2B7F0_1;
struct Object_140A2B7F0_1
{
    char _unk0x00[0x50];
    Object_140A2B7F0_1* p50;                // 0x50
};
struct Object_140A2B7F0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140A2B7F0_1* p10;                // 0x10
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140A2B7F0
void sub_0000000140A2B7F0(Object_140A2B7F0* pArg1, Object_140A2B7F0_1* pArg2)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 577 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    pArg2->p50 = pArg1->p10;
    pArg1->p10 = pArg2;
    ++pArg1->n08;
}
