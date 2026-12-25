// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_140B815D0)(void*, void*);

extern Fn_140B815D0 g_00000001499BDFA0[];   // 0x00000001499BDFA0
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
bool sub_0000000140B83880(void*, int, int);   // 0x0000000140B83880
void* sub_0000000140B839C0(void*, int, int);   // 0x0000000140B839C0

// 0x0000000140B815D0
void sub_0000000140B815D0(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5)
{
    if (!sub_0000000140B83880(pArg1, nArg2, nArg3))
    {
        sub_00000001409A7A00();
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("sVerifyGridAndInput(ptGrid, nX, nY)");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal1 = sub_0000000140B839C0(pArg1, nArg2, nArg3);
    if (!g_00000001499BDFA0[nArg5])
    {
        sub_00000001409A7A00();
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("sgpfnGridOperaters[eOp]");
        sub_00000001409AC000();
        exit(-1);
    }
    g_00000001499BDFA0[nArg5](pLocal1, pArg4);
}
