// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

bool sub_0000000140B83880(void*, int, int);   // 0x0000000140B83880
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140B839C0(void*, int, int);   // 0x0000000140B839C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B818B0
void* sub_0000000140B818B0(void* pArg1, int nArg2, int nArg3)
{
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140B83880(pArg1, nArg2, nArg3), "sVerifyGridAndInput(ptGrid, nX, nY)");
    void** pLocal1 = (void**)sub_0000000140B839C0(pArg1, nArg2, nArg3);
    return *pLocal1;
}
