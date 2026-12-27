// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct Object_140B5C4F0;
struct Object_140B5C4F0
{
    char _unk0x00[0x10];
    D2DrlgLevelStrc* p10;               // 0x10
    char _unk0x18[0x1CC];
    unsigned char n1E4;                     // 0x1E4
};

void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B5AF30(D2DrlgLevelStrc*, int, int, int);   // 0x0000000140B5AF30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5BBD0(void*, int, int);   // 0x0000000140B5BBD0

// 0x0000000140B5C4F0
void* sub_0000000140B5C4F0(Object_140B5C4F0* pArg1, int nArg2)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 929 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1->p10)
    {
        sub_00000001409A7A00();
#line 930 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->ptRoomFirst");
        sub_00000001409AC000();
        exit(-1);
    }
    D2DrlgLevelStrc* pLocal1 = pArg1->p10;
    if (nArg2 != 0)
    {
        sub_0000000140B5BBD0(pLocal1, 1, 1);
        sub_0000000140B5BBD0(pLocal1, 2, 1);
        sub_0000000140B5BBD0(pLocal1, 3, 1);
        sub_0000000140B5BBD0(pLocal1, 0, 1);
        return sub_0000000140B5AF30(pLocal1, 290, -1, 0);
    }
    if ((int)(long long)sub_0000000140490FC0(&pArg1->n1E4, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 946))
    {
        sub_0000000140B5BBD0(pLocal1, 0, 1);
        sub_0000000140B5BBD0(pLocal1, 2, 1);
        return sub_0000000140B5AF30(pLocal1, 288, -1, 0);
    }
    sub_0000000140B5BBD0(pLocal1, 1, 1);
    sub_0000000140B5BBD0(pLocal1, 3, 1);
    return sub_0000000140B5AF30(pLocal1, 289, -1, 0);
}
