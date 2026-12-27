// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B5C360_2;
struct Object_140B5C360_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

extern Object_140B5C360_2 g_0000000145CF9930[];   // 0x0000000145CF9930
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5BAB0(void*, int, int, int, int);   // 0x0000000140B5BAB0
void sub_0000000140B5C1C0(void*, int, void*);   // 0x0000000140B5C1C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B5C360
void sub_0000000140B5C360(DRLG_LEVEL* ptDrlgLevel)
{
#line 855 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 856 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(ptDrlgLevel->ptRoomFirst, "ptDrlgLevel->ptRoomFirst");
    DRLG_ROOM* pLocal1 = ptDrlgLevel->ptRoomFirst;
    int nLocal2 = (int)(long long)sub_0000000140490FC0(&pLocal1->tSeed, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 912) << 1;
#line 914 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_ASSERT_TEXT(nLocal2 < 7, "nSet < scnLavaCombinations - 1");
    Object_140B5C360_2* pLocal3 = &g_0000000145CF9930[nLocal2];
    sub_0000000140B5BAB0(pLocal1, pLocal3->n04, pLocal3->n00, pLocal3->n08, 1);
    ++pLocal3;
    sub_0000000140B5BAB0(pLocal1, pLocal3->n04, pLocal3->n00, pLocal3->n08, 1);
    sub_0000000140B5C1C0(ptDrlgLevel, 836, nullptr);
}
