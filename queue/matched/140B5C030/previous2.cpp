// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct Object_140B5C030_1;
struct Object_140B5C030_2;
struct Object_140B5C030_3;
struct Object_140B5C030_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_140B5C030_2
{
    char _unk0x00[0x120];
    int n120;                               // 0x120
    char _unk0x124[0x72C];
    unsigned char n850;                     // 0x850
    char _unk0x851[0x43];
    int n894;                               // 0x894
};
struct Object_140B5C030_1
{
    char _unk0x00[0x4];
    int an04[1];                            // 0x04
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    Object_140B5C030_1* p18;                // 0x18
    char _unk0x20[0x1A8];
    Object_140B5C030_2* ptDrlg;         // 0x1C8
    char _unk0x1D0[0x28];
    int nLevelId;                       // 0x1F8
};

void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int sub_0000000140B5AEA0(void*);   // 0x0000000140B5AEA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5BBD0(void*, int, int);   // 0x0000000140B5BBD0
void* sub_0000000140B5BFC0(void*);   // 0x0000000140B5BFC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B5C030
void sub_0000000140B5C030(D2DrlgLevelStrc* pArg1)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1->p10)
    {
        sub_00000001409A7A00();
#line 783 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->ptRoomFirst");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B5C030_1* pLocal1 = pArg1->p18;
    int nLocal2 = pLocal1->an04[(unsigned long long)(unsigned int)pArg1->ptDrlg->n850];
    if (pArg1->nLevelId == pArg1->ptDrlg->n120)
        nLocal2 *= 3;
    if (pArg1->nLevelId == pArg1->ptDrlg->n894)
        nLocal2 <<= 1;
    while (pArg1->n08 < nLocal2)
    {
        Object_140B5C030_3* pLocal3 = (Object_140B5C030_3*)sub_0000000140B5BFC0(pArg1);
        int nLocal4 = (int)sub_0000000140490FC0(&pLocal3->n30, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 804);
        if (sub_0000000140B5AEA0(pLocal3))
            sub_0000000140B5BBD0(pLocal3, nLocal4, 1);
    }
}
