// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B5F4C0;
struct Object_140B5F4C0_1;
struct Object_140B5F4C0_1
{
    char _unk0x00[0x50];
    Object_140B5F4C0_1* p50;                // 0x50
};
struct Object_140B5F4C0
{
    char _unk0x00[0x10];
    Object_140B5F4C0_1* p10;                // 0x10
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B5F310(unsigned char, void*, void*);   // 0x0000000140B5F310

// 0x0000000140B5F4C0
void sub_0000000140B5F4C0(unsigned char nArg1, Object_140B5F4C0* pArg2)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 2316 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B5F4C0_1* pLocal1 = nullptr;
    Object_140B5F4C0_1* pLocal2 = pArg2->p10;
    while (pLocal2)
    {
        pLocal1 = pLocal2;
        pLocal2 = pLocal2->p50;
        sub_0000000140B5F310(nArg1, pArg2, pLocal1);
    }
}
