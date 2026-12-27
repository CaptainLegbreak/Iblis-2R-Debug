// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct Object_140B5C360_1;
struct Object_140B5C360_2;
struct Object_140B5C360_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140B5C360_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x10];
    Object_140B5C360_1* p10;                // 0x10
};

extern Object_140B5C360_2 g_0000000145CF9930[];   // 0x0000000145CF9930
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B5BAB0(void*, int, int, int, int);   // 0x0000000140B5BAB0
void sub_0000000140B5C1C0(void*, int, void*);   // 0x0000000140B5C1C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B5C360
void sub_0000000140B5C360(D2DrlgLevelStrc* pArg1)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 855 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1->p10)
    {
        sub_00000001409A7A00();
#line 856 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->ptRoomFirst");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B5C360_1* pLocal1 = pArg1->p10;
    int nLocal2 = (int)(long long)sub_0000000140490FC0(&pLocal1->n30, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 912) << 1;
#line 914 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_ASSERT_TEXT(nLocal2 < 7, "nSet < scnLavaCombinations - 1");
    Object_140B5C360_2* pLocal3 = &g_0000000145CF9930[nLocal2];
    sub_0000000140B5BAB0(pLocal1, pLocal3->n04, pLocal3->n00, pLocal3->n08, 1);
    ++pLocal3;
    sub_0000000140B5BAB0(pLocal1, pLocal3->n04, pLocal3->n00, pLocal3->n08, 1);
    sub_0000000140B5C1C0(pArg1, 836, nullptr);
}
