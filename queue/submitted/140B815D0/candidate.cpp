// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

typedef void (*Fn_140B815D0)(void*, void*);

extern Fn_140B815D0 g_00000001499BDFA0[];   // 0x00000001499BDFA0
bool sub_0000000140B83880(void*, int, int);   // 0x0000000140B83880
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B839C0(void*, int, int);   // 0x0000000140B839C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B815D0
void sub_0000000140B815D0(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5)
{
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140B83880(pArg1, nArg2, nArg3), "sVerifyGridAndInput(ptGrid, nX, nY)");
    void* pLocal1 = sub_0000000140B839C0(pArg1, nArg2, nArg3);
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(g_00000001499BDFA0[nArg5], "sgpfnGridOperaters[eOp]");
    g_00000001499BDFA0[nArg5](pLocal1, pArg4);
}
