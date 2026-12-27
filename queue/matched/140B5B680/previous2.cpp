// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B5B680;
struct D2DrlgLevelStrc;
struct D2DrlgLevelStrc
{
    char _unk0x00[0x48];
    int* p48;                               // 0x48
    D2DrlgLevelStrc* p50;               // 0x50
};
struct Object_140B5B680
{
    char _unk0x00[0x10];
    D2DrlgLevelStrc* p10;               // 0x10
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int sub_0000000140B5AEA0(void*);   // 0x0000000140B5AEA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5AF30(void*, int, int, int);   // 0x0000000140B5AF30
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B5B680
void* sub_0000000140B5B680(Object_140B5B680* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    D2DrlgLevelStrc* pLocal1 = pArg1->p10;
    while (pLocal1)
    {
        if (sub_0000000140B5AEA0(pLocal1))
        {
            int* pLocal2 = pLocal1->p48;
            if (!pLocal2)
            {
                sub_00000001409A7A00();
#line 523 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
                D2_ASSERT_FAIL("ptInfo");
                sub_00000001409AC000();
                exit(-1);
            }
            if (*pLocal2 == nArg2)
            {
                sub_0000000140B5AF30(pLocal1, nArg3, nArg4, nArg5);
                return pLocal1;
            }
        }
        pLocal1 = pLocal1->p50;
    }
    return nullptr;
}
