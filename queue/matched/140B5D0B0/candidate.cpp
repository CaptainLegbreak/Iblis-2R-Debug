// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct Object_140B5BCF0;
struct Object_140B5D0B0;
struct Object_140B5D0B0_1;
struct Object_140B5D0B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B5D0B0_1
{
    int n00;                            // 0x00
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B5B680(D2DrlgLevelStrc*, int, int, int, int);   // 0x0000000140B5B680
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5BCF0(Object_140B5BCF0*, int, int, int);   // 0x0000000140B5BCF0
extern "C" void exit(int);

// 0x0000000140B5D0B0
void DRLGMAZE_ScanReplaceSpecialPreset(void* pArg1, Object_140B5D0B0* pArg2, Object_140B5D0B0_1* pArg3)
{
    if (!sub_0000000140B5B680((D2DrlgLevelStrc*)pArg1, pArg2->n00, pArg2->n04, pArg2->n08, 0))
    {
        void* pLocal1 = sub_0000000140B5BCF0((Object_140B5BCF0*)pArg1, pArg2->n0C, pArg2->n04, pArg2->n08);
        if (!pLocal1)
        {
            sub_00000001409A7A00();
#line 1237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            D2_ASSERT_FAIL("ptTemp");
            sub_00000001409AC000();
            exit(-1);
        }
    }
    if (pArg3)
    {
        ++pArg3->n00;
        pArg3->n00 = pArg3->n00 % 4;
    }
}
