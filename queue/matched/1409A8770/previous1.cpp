// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409A8770;
struct Object_1409A8770_1;
struct Object_1409A8770_1
{
    char _unk0x00[0x888];
    Object_1409A8770* p888;                 // 0x888
};
struct Object_1409A8770
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x193];
    Object_1409A8770* p1B8;                 // 0x1B8
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int sub_0000000140A2B380(void*, void*, int);   // 0x0000000140A2B380

// 0x00000001409A8770
void sub_00000001409A8770(Object_1409A8770_1* pArg1, Object_1409A8770* pArg2)
{
    Object_1409A8770* pLocal1 = pArg1->p888;
    while (pLocal1)
    {
        if ((pArg2 != pLocal1 && !sub_0000000140A2B380(&pArg2->n24, &pLocal1->n24, -1) ? 0 : 1) == 0)
        {
            sub_00000001409A7A00();
#line 1002 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
            D2_ASSERT_FAIL("ptDrlgLevel == ptTempLevel || DrlgCoordsCompare(&ptDrlgLevel->tCoords, &ptTempLevel->tCoords, -1)");
            sub_00000001409AC000();
            exit(-1);
        }
        pLocal1 = pLocal1->p1B8;
    }
}
