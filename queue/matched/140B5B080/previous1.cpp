// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B5AEA0_1;
struct Object_140B5B080;
struct Object_140B5B080_1;
struct Object_140B5B080_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140B5B080
{
    char _unk0x00[0x48];
    Object_140B5B080_1* p48;                // 0x48
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int sub_0000000140B5AEA0(Object_140B5AEA0_1*);   // 0x0000000140B5AEA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B5B080
void* sub_0000000140B5B080(Object_140B5B080* pArg1, int nArg2)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 185 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!sub_0000000140B5AEA0((Object_140B5AEA0_1*)pArg1))
    {
        sub_00000001409A7A00();
#line 186 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("sGetChamberReplaceable(ptRoom)");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B5B080_1* pLocal1 = pArg1->p48;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptInfo");
        sub_00000001409AC000();
        exit(-1);
    }
    pLocal1->n04 = nArg2;
    return pArg1;
}
