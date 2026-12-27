// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A2B3D0;
struct Object_140A2B3D0_1;
struct Object_140A2B3D0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B3D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140A2B3D0
int sub_0000000140A2B3D0(Object_140A2B3D0* pArg1, Object_140A2B3D0_1* pArg2, int nArg3)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptCoordsA");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 478 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptCoordsB");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (pArg1->n00 <= pArg2->n00)
        nLocal1 = pArg2->n00 - (pArg1->n00 + pArg1->n08);
    if (pArg1->n00 > pArg2->n00)
        nLocal1 = pArg1->n00 - (pArg2->n00 + pArg2->n08);
    if (pArg1->n04 <= pArg2->n04)
        nLocal2 = pArg2->n04 - (pArg1->n04 + pArg1->n0C);
    if (pArg1->n04 > pArg2->n04)
        nLocal2 = pArg1->n04 - (pArg2->n04 + pArg2->n0C);
    if (nArg3 == 0)
        return nLocal1 <= nArg3 && nLocal2 <= nArg3 ? 1 : 0;
    else if (nLocal1 == 0 && nLocal2 <= nArg3)
        return 1;
    else if (nLocal2 == 0 && nLocal1 <= nArg3)
        return 1;
    else
        return 0;
}
