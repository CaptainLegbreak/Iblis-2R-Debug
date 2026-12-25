// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B82690;
struct Object_140B82690
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    Object_140B82690* p10;                  // 0x10
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
bool sub_0000000140B81580(void*, int, int);   // 0x0000000140B81580
void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0

// 0x0000000140B82690
void sub_0000000140B82690(void* pArg1, Object_140B82690* pArg2, void* pArg3)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 328 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptGrid");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptVertex");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B82690* pLocal1 = pArg2;
    while (pLocal1)
    {
        int nLocal2 = pLocal1->n00;
        int nLocal3 = pLocal1->n04;
        pLocal1 = pLocal1->p10;
        if (!sub_0000000140B81580(pArg1, nLocal2, nLocal3))
            continue;
        sub_0000000140B815D0(pArg1, nLocal2, nLocal3, pArg3, 0);
    }
}
