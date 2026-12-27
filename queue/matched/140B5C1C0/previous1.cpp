// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B5C1C0;
struct Object_140B5C1C0_1;
struct Object_140B5C1C0_1
{
    char _unk0x00[0x50];
    Object_140B5C1C0_1* p50;                // 0x50
};
struct Object_140B5C1C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140B5C1C0_1* p10;                // 0x10
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B5BAB0(void*, int, int, int, int);   // 0x0000000140B5BAB0
void sub_0000000140B60B20(void*, void*);   // 0x0000000140B60B20
void* sub_0000000140B60C50(void*, void*);   // 0x0000000140B60C50
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B5C1C0
void sub_0000000140B5C1C0(Object_140B5C1C0* pArg1, int nArg2, Object_140B5C1C0_1* pArg3)
{
    void* pLocal1 = sub_0000000141A00380();
    void* pLocal2 = (void*)(long long)pArg1->n08;
    Object_140B5C1C0_1** pLocal3 = (Object_140B5C1C0_1**)sub_0000000140B60C50(pLocal1, pLocal2);
    Object_140B5C1C0_1* pLocal4 = pArg1->p10;
    int nLocal5 = pArg1->n08;
    int nLocal6 = 0;
    int nLocal7 = 0;
    nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        if (!pLocal4)
        {
            sub_00000001409A7A00();
#line 827 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            D2_ASSERT_FAIL("ptTemp");
            sub_00000001409AC000();
            exit(-1);
        }
        pLocal3[nLocal6] = pLocal4;
        pLocal4 = pLocal4->p50;
    }
    nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        if (pLocal3[nLocal6] == pArg3)
            continue;
        nLocal7 = 0;
        for (; nLocal7 < 8; ++nLocal7)
        {
            sub_0000000140B5BAB0(pLocal3[nLocal6], nLocal7, nArg2, -1, 0);
        }
    }
    void* pLocal8 = sub_0000000141A00380();
    sub_0000000140B60B20(pLocal8, pLocal3);
}
