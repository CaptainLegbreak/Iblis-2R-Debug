// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct Object_140B5C6C0;
struct Object_140B5C6C0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x1C8];
    int n1E0;                           // 0x1E0
    unsigned char n1E4;                 // 0x1E4
};

extern char g_0000000145CF99E0[];   // 0x0000000145CF99E0
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B5AF30(D2DrlgLevelStrc*, int, int, int);   // 0x0000000140B5AF30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5BBD0(void*, int, int);   // 0x0000000140B5BBD0
extern "C" void exit(int);

// 0x0000000140B5C6C0
void DRLGMAZE_PlaceAct2TombPrev_Act5BaalPrev(Object_140B5C6C0* pArg1)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 970 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1->p10)
    {
        sub_00000001409A7A00();
#line 971 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->ptRoomFirst");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal1 = pArg1->p10;
    int nLocal2 = (int)(long long)sub_0000000140490FC0(&pArg1->n1E4, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 974);
    int nLocal3 = 0;
    for (; nLocal3 < 3; ++nLocal3)
    {
        sub_0000000140B5BBD0(pLocal1, nLocal2, 1);
        ++nLocal2;
        nLocal2 = nLocal2 % 4;
    }
    switch (pArg1->n1E0)
    {
    case 17:
        sub_0000000140B5AF30((D2DrlgLevelStrc*)pLocal1, ((int*)((void**)g_0000000145CF99E0 + nLocal2))[0], -1, 0);
        return;
    case 34:
        sub_0000000140B5AF30((D2DrlgLevelStrc*)pLocal1, ((int*)((void**)g_0000000145CF99E0 + nLocal2))[1], -1, 0);
    }
}
