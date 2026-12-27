// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B82960;
struct Object_140B82960
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    long long n18;                          // 0x18
    int* p20;                               // 0x20
};

void* sub_00000001409A5980(void*, void*);   // 0x00000001409A5980
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B82960
void sub_0000000140B82960(Object_140B82960* pArg1, int nArg2, int nArg3)
{
    if ((nArg2 > 0 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 484 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("nSizeX > 0");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((nArg3 > 0 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("nSizeY > 0");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 486 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptGrid");
        sub_00000001409AC000();
        exit(-1);
    }
    pArg1->n08 = nArg2;
    pArg1->n0C = nArg3;
    int nLocal1 = nArg2 * nArg3;
    int nLocal2 = (int)((long long)nLocal1 << 3);
    unsigned int nLocal3 = (unsigned int)((long long)nArg3 << 2);
    void* pLocal4 = sub_0000000141A00380();
    int* pLocal5 = (int*)sub_00000001409A5980(pLocal4, (void*)(unsigned long long)(nLocal2 + nLocal3));
    pArg1->p20 = pLocal5;
    pArg1->n18 = (long long)pLocal5 + (unsigned long long)nLocal3;
    int nLocal6 = 0;
    for (int nLocal7 = 0; nLocal7 < nArg3; ++nLocal7)
    {
        pArg1->p20[nLocal7] = nLocal6;
        nLocal6 += nArg2;
    }
    pArg1->n10 = 0;
}
