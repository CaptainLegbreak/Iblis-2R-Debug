// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B82B60;
struct Object_140B82B60
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int* p20;                               // 0x20
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void* sub_00000001409A9CD0(void*, void*);   // 0x00000001409A9CD0
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B82B60
void sub_0000000140B82B60(Object_140B82B60* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if ((nArg3 > 0 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 551 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("nSizeX > 0");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((nArg4 > 0 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 552 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("nSizeY > 0");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 553 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptGrid");
        sub_00000001409AC000();
        exit(-1);
    }
    pArg1->n08 = nArg3;
    pArg1->n0C = nArg4;
    pArg1->p18 = pArg2;
    void* pLocal1 = sub_0000000141A00380();
    pArg1->p20 = (int*)sub_00000001409A9CD0(pLocal1, (void*)(long long)nArg4);
    int nLocal2 = 0;
    for (int nLocal3 = 0; nLocal3 < nArg4; ++nLocal3)
    {
        pArg1->p20[nLocal3] = nLocal2;
        nLocal2 += nArg3;
    }
    pArg1->n10 = 1;
}
