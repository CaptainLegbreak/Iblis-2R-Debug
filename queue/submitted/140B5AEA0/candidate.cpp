// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B5AEA0;
struct Object_140B5AEA0_1;
struct Object_140B5AEA0_1
{
    char _unk0x00[0x48];
    Object_140B5AEA0* p48;                  // 0x48
};
struct Object_140B5AEA0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140B5AEA0
int sub_0000000140B5AEA0(Object_140B5AEA0_1* pArg1)
{
    Object_140B5AEA0* pLocal1 = pArg1->p48;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptInfo");
        sub_00000001409AC000();
        exit(-1);
    }
    return !(pLocal1->n10 & 2) ? 1 : 0;
}
