// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

int sub_0000000140B5AEA0(void*);   // 0x0000000140B5AEA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5B190(void*, int);   // 0x0000000140B5B190
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5B950(void*, int, int);   // 0x0000000140B5B950
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B5BBD0
void* sub_0000000140B5BBD0(void* ptRent, int nArg2, int nArg3)
{
#line 669 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptRent);
#line 670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 != 0 && !sub_0000000140B5AEA0(ptRent) ? 0 : 1, "fLinkChamber == FALSE || sGetChamberReplaceable(ptRent)");
    void* pLocal1 = sub_0000000140B5B950(ptRent, nArg2, nArg3);
    if (pLocal1)
    {
        if (nArg3 != 0)
            sub_0000000140B5B190(ptRent, 1);
        sub_0000000140B5B190(pLocal1, 1);
    }
    return pLocal1;
}
