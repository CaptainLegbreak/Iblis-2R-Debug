// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B673D0;
struct Object_140B673D0_1;
struct Object_140B673D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B673D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
extern "C" void exit(int);

// 0x0000000140B673D0
void sub_0000000140B673D0(Object_140B673D0_1* pArg1, Object_140B673D0* pArg2, int nArg3, int nArg4)
{
    if ((pArg2->n08 / 2 - 8 > 0) == false)
    {
        sub_00000001409A7A00();
#line 651 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
        D2_ASSERT_FAIL("ptCurr->nSizeTileX / 2 - GENERIC_ROOM_SIZE > 0");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((pArg2->n0C / 2 - 8 > 0) == false)
    {
        sub_00000001409A7A00();
#line 652 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
        D2_ASSERT_FAIL("ptCurr->nSizeTileY / 2 - GENERIC_ROOM_SIZE > 0");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((!(pArg2->n08 % 16)) == false)
    {
        sub_00000001409A7A00();
#line 653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
        D2_ASSERT_FAIL("ptCurr->nSizeTileX % 16 == 0");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((!(pArg2->n0C % 16)) == false)
    {
        sub_00000001409A7A00();
#line 654 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
        D2_ASSERT_FAIL("ptCurr->nSizeTileY % 16 == 0");
        sub_00000001409AC000();
        exit(-1);
    }
    switch (nArg3)
    {
    case 0:
        pArg2->n00 = pArg1->n00;
        pArg2->n04 = pArg1->n04 + pArg1->n0C;
        if (nArg4 == 1)
        {
            pArg2->n00 -= pArg2->n08 / 2 + 8;
        }
        break;
    case 1:
        pArg2->n00 = pArg1->n00;
        pArg2->n04 = pArg1->n04 + pArg1->n0C;
        if (nArg4 == 1)
        {
            pArg2->n00 = pArg2->n08 / 2 + pArg2->n00 + 8;
        }
        break;
    case 2:
        pArg2->n00 = pArg1->n00 - pArg2->n08;
        pArg2->n04 = pArg1->n04;
        if (nArg4 == 1)
        {
            pArg2->n04 -= pArg2->n0C / 2 + 8;
        }
        break;
    case 3:
        pArg2->n00 = pArg1->n00 - pArg2->n08;
        pArg2->n04 = pArg1->n04;
        if (nArg4 == 1)
        {
            pArg2->n04 = pArg2->n0C / 2 + pArg2->n04 + 8;
        }
        break;
    case 4:
        pArg2->n00 = pArg1->n00;
        pArg2->n04 = pArg1->n04 - pArg2->n0C;
        if (nArg4 == 1)
        {
            pArg2->n00 -= pArg2->n08 / 2 + 8;
        }
        break;
    case 5:
        pArg2->n00 = pArg1->n00;
        pArg2->n04 = pArg1->n04 - pArg2->n0C;
        if (nArg4 == 1)
        {
            pArg2->n00 = pArg2->n08 / 2 + pArg2->n00 + 8;
        }
        break;
    case 6:
        pArg2->n00 = pArg1->n00 + pArg1->n08;
        pArg2->n04 = pArg1->n04;
        if (nArg4 == 1)
        {
            pArg2->n04 -= pArg2->n0C / 2 + 8;
        }
        break;
    case 7:
        pArg2->n00 = pArg1->n00 + pArg1->n08;
        pArg2->n04 = pArg1->n04;
        if (nArg4 == 1)
        {
            pArg2->n04 = pArg2->n0C / 2 + pArg2->n04 + 8;
        }
    }
}
