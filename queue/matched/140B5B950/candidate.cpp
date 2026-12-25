// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B5B950;
struct Object_140B5B950
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140A2AAD0(void*, int);   // 0x0000000140A2AAD0
void sub_0000000140A2ACE0(void*);   // 0x0000000140A2ACE0
void sub_0000000140A2AFC0(void*, void*, int);   // 0x0000000140A2AFC0
void sub_0000000140A2B7F0(void*, void*);   // 0x0000000140A2B7F0
void sub_0000000140B5AAD0(void*);   // 0x0000000140B5AAD0
int sub_0000000140B5AB20(void*, void*, int);   // 0x0000000140B5AB20
int sub_0000000140B5AEA0(void*);   // 0x0000000140B5AEA0
void sub_0000000140B5B7A0(void*);   // 0x0000000140B5B7A0

// 0x0000000140B5B950
void* sub_0000000140B5B950(Object_140B5B950* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 606 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptRent");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((nArg3 != 0 && !sub_0000000140B5AEA0(pArg1) ? 0 : 1) == 0)
    {
        sub_00000001409A7A00();
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("fLinkChamber == FALSE || sGetChamberReplaceable(ptRent)");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal1 = sub_0000000140A2AAD0(pArg1->p98, 2);
    sub_0000000140B5AAD0(pLocal1);
    if (!sub_0000000140B5AB20(pLocal1, pArg1, nArg2))
    {
        sub_0000000140A2ACE0(pLocal1);
        return nullptr;
    }
    sub_0000000140A2AFC0(pArg1, pLocal1, nArg2);
    if (nArg3 != 0)
        sub_0000000140B5B7A0(pLocal1);
    sub_0000000140A2B7F0(pArg1->p98, pLocal1);
    return pLocal1;
}
