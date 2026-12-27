// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_140B81D10)(void*, void*);
struct Object_140B81D10;
struct Object_140B81D10_1;
struct Object_140B81D10_1
{
    char _unk0x00[0x8];
};
struct Object_140B81D10
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    void** p18;                             // 0x18
    int* p20;                               // 0x20
};

extern Fn_140B81D10 g_00000001499BDFA0[];   // 0x00000001499BDFA0
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140B81D10
void sub_0000000140B81D10(Object_140B81D10* pArg1, void* pArg2, int nArg3)
{
    if (!g_00000001499BDFA0[nArg3])
    {
        sub_00000001409A7A00();
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("sgpfnGridOperaters[eOp]");
        sub_00000001409AC000();
        exit(-1);
    }
    for (int nLocal1 = 0; nLocal1 < pArg1->n0C; ++nLocal1)
    {
        Object_140B81D10_1* pLocal2 = (Object_140B81D10_1*)(&pArg1->p18[pArg1->p20[nLocal1]]);
        for (int nLocal3 = 0; nLocal3 < pArg1->n08; ++nLocal3)
        {
            g_00000001499BDFA0[nArg3](pLocal2, pArg2);
            ++pLocal2;
        }
    }
}
