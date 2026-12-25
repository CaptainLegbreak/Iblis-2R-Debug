// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A2A4A0;
struct Object_140A2A4A0
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x44];
    void* pA0;                              // 0xA0
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140A2A4A0
void* sub_0000000140A2A4A0(Object_140A2A4A0* pArg1)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 1151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("hRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140A2A4A0* pLocal1 = pArg1;
    if (pLocal1->n58 & 0x40000)
        return pLocal1->pA0;
    if (pLocal1->n58 & 0x4000000)
        return nullptr;
    pLocal1->n58 |= 0x4000000;
    return pLocal1->pA0;
}
