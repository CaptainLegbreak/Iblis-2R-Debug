// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B5BDD0;
struct Object_140B5BDD0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140A2AFC0(void*, void*, int);   // 0x0000000140A2AFC0
void* sub_0000000140B5B190(void*, int);   // 0x0000000140B5B190
void* sub_0000000140B5BBD0(void*, int, int);   // 0x0000000140B5BBD0

// 0x0000000140B5BDD0
void* sub_0000000140B5BDD0(Object_140B5BDD0* pArg1, int nArg2)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 728 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1->p10)
    {
        sub_00000001409A7A00();
#line 729 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->ptRoomFirst");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal1 = pArg1->p10;
    void* pLocal2 = pLocal1;
    int nLocal3 = 0;
    nLocal3 = 0;
    for (; nLocal3 < nArg2 - 1; ++nLocal3)
    {
        pLocal2 = sub_0000000140B5BBD0(pLocal2, 1, 1);
    }
    nLocal3 = 0;
    for (; nLocal3 < nArg2 - 1; ++nLocal3)
    {
        pLocal2 = sub_0000000140B5BBD0(pLocal2, 0, 1);
    }
    nLocal3 = 0;
    for (; nLocal3 < nArg2 - 1; ++nLocal3)
    {
        pLocal2 = sub_0000000140B5BBD0(pLocal2, 3, 1);
    }
    nLocal3 = 0;
    for (; nLocal3 < nArg2 - 2; ++nLocal3)
    {
        pLocal2 = sub_0000000140B5BBD0(pLocal2, 2, 1);
    }
    sub_0000000140A2AFC0(pLocal2, pLocal1, 2);
    sub_0000000140B5B190(pLocal2, 1);
    return sub_0000000140B5B190(pLocal1, 1);
}
