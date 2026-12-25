// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B5BCF0;
struct Object_140B5BCF0_1;
struct Object_140B5BCF0_1
{
    char _unk0x00[0x50];
    Object_140B5BCF0_1* p50;                // 0x50
};
struct Object_140B5BCF0
{
    char _unk0x00[0x10];
    Object_140B5BCF0_1* p10;                // 0x10
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int sub_0000000140B5AEA0(void*);   // 0x0000000140B5AEA0
void* sub_0000000140B5BAB0(void*, int, int, int, int);   // 0x0000000140B5BAB0

// 0x0000000140B5BCF0
void* sub_0000000140B5BCF0(Object_140B5BCF0* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 695 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B5BCF0_1* pLocal1 = pArg1->p10;
    void* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (sub_0000000140B5AEA0(pLocal1))
        {
            pLocal2 = sub_0000000140B5BAB0(pLocal1, nArg2, nArg3, nArg4, 1);
            if (pLocal2)
                break;
        }
        pLocal1 = pLocal1->p50;
    }
    return pLocal2;
}
