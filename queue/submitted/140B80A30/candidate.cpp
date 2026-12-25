// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B80A30;
struct Object_140B80A30_1;
struct Object_140B80A30_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B80A30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    Object_140B80A30_1* p10;                // 0x10
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140B80A30
void sub_0000000140B80A30(Object_140B80A30* pArg1, int* pArg2, int* pArg3)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 353 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgVer.cpp"
        D2_ASSERT_FAIL("ptVertex");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1->p10)
    {
        sub_00000001409A7A00();
#line 354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgVer.cpp"
        D2_ASSERT_FAIL("ptVertex->ptNext");
        sub_00000001409AC000();
        exit(-1);
    }
    *pArg2 = pArg1->p10->n00 - pArg1->n00;
    *pArg3 = pArg1->p10->n04 - pArg1->n04;
    if (*pArg2 < 0)
        *pArg2 = -1;
    else if (*pArg2 > 0)
        *pArg2 = 1;
    if (*pArg3 < 0)
    {
        *pArg3 = -1;
        return;
    }
    if (*pArg3 > 0)
        *pArg3 = 1;
}
