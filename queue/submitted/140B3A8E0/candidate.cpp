// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B3A8E0;
struct Object_140B3A8E0_1;
struct Object_140B3A8E0_1
{
    char _unk0x00[0x10];
    Object_140B3A8E0* p10;                  // 0x10
};
struct Object_140B3A8E0
{
    char _unk0x00[0x50];
    Object_140B3A8E0* p50;                  // 0x50
    int n58;                                // 0x58
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140B3A8E0
void* sub_0000000140B3A8E0(Object_140B3A8E0_1* pArg1, int nArg2)
{
    int nLocal1 = 1 << nArg2 + 4;
    Object_140B3A8E0* pLocal2 = pArg1->p10;
    while (pLocal2)
    {
        if (pLocal2->n58 & nLocal1)
            return pLocal2;
        pLocal2 = pLocal2->p50;
    }
    if (!pLocal2)
    {
        sub_00000001409A7A00();
#line 625 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_ASSERT_FAIL("ptDrlgRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    return nullptr;
}
