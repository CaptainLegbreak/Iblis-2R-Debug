// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409A7AA0;
struct Object_1409A7AA0_1;
struct Object_1409A7AA0_2;
struct Object_1409A7AA0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1409A7AA0_1
{
    char _unk0x00[0x10];
    Object_1409A7AA0* p10;                  // 0x10
};
struct Object_1409A7AA0
{
    char _unk0x00[0x50];
    Object_1409A7AA0* p50;                  // 0x50
    char _unk0x58[0x10];
    unsigned char n68;                      // 0x68
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x00000001409A7AA0
void sub_00000001409A7AA0(Object_1409A7AA0_1* pArg1, int* pArg2, int* pArg3, int* pArg4, int* pArg5)
{
    Object_1409A7AA0* pLocal1 = pArg1->p10;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 815 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_1409A7AA0_2* pLocal2 = (Object_1409A7AA0_2*)(&pLocal1->n68);
    *pArg2 = pLocal2->n00;
    *pArg3 = pLocal2->n04;
    *pArg4 = pLocal2->n00 + pLocal2->n08;
    *pArg5 = pLocal2->n04 + pLocal2->n0C;
    while (pLocal1)
    {
        pLocal2 = (Object_1409A7AA0_2*)(&pLocal1->n68);
        if (pLocal2->n00 + pLocal2->n08 > *pArg4)
            *pArg4 = pLocal2->n00 + pLocal2->n08;
        if (pLocal2->n00 < *pArg2)
            *pArg2 = pLocal2->n00;
        if (pLocal2->n04 + pLocal2->n0C > *pArg5)
            *pArg5 = pLocal2->n04 + pLocal2->n0C;
        if (pLocal2->n04 < *pArg3)
            *pArg3 = pLocal2->n04;
        pLocal1 = pLocal1->p50;
    }
}
