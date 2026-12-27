// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B59F90;
struct Object_140B59F90
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    void* p18;                              // 0x18
    char _unk0x20[0x1A8];
    void* p1C8;                             // 0x1C8
    char _unk0x1D0[0x28];
    int n1F8;                               // 0x1F8
};

void sub_00000001409A7220(unsigned char, void*, void*);   // 0x00000001409A7220
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AFC20(unsigned char, int);   // 0x00000001409AFC20

// 0x0000000140B59F90
void sub_0000000140B59F90(unsigned char nArg1, Object_140B59F90* pArg2)
{
    if ((pArg2->n00 == 1 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 2341 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->eDrlgType == DRLG_TYPE_MAZE");
        sub_00000001409AC000();
        exit(-1);
    }
    pArg2->p18 = sub_00000001409AFC20(nArg1, pArg2->n1F8);
    sub_00000001409A7220(nArg1, pArg2->p1C8, pArg2);
}
