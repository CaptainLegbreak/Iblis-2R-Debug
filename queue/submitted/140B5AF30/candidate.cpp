// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct Object_140B5AF30_1;
struct Object_140B5AF30_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    long long n10;                          // 0x10
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x48];
    Object_140B5AF30_1* p48;                // 0x48
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int sub_0000000140B5AEA0(void*);   // 0x0000000140B5AEA0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B5AF30
void* sub_0000000140B5AF30(D2DrlgLevelStrc* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!sub_0000000140B5AEA0(pArg1))
    {
        sub_00000001409A7A00();
#line 158 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("sGetChamberReplaceable(ptRoom)");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B5AF30_1* pLocal1 = pArg1->p48;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 162 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptInfo");
        sub_00000001409AC000();
        exit(-1);
    }
    pLocal1->n00 = nArg2;
    pLocal1->n04 = nArg3;
    if (nArg4 != 0)
        pLocal1->n10 &= -3;
    else
        pLocal1->n10 |= 2;
    return pArg1;
}
