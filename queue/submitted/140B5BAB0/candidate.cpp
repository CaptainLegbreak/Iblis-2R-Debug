// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

int sub_0000000140B5AEA0(void*);   // 0x0000000140B5AEA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5AF30(void*, int, int, int);   // 0x0000000140B5AF30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5B190(void*, int);   // 0x0000000140B5B190
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5B950(void*, int, int);   // 0x0000000140B5B950
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B5BAB0
void* sub_0000000140B5BAB0(void* ptRent, int nArg2, int nArg3, int nArg4, int nArg5)
{
#line 643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptRent);
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(nArg5 != 0 && !sub_0000000140B5AEA0(ptRent) ? 0 : 1, "fLinkChamber == FALSE || sGetChamberReplaceable(ptRent)");
    void* pLocal1 = sub_0000000140B5B950(ptRent, nArg2, 0);
    if (pLocal1)
    {
        if (nArg5 != 0)
            sub_0000000140B5B190(ptRent, 1);
        sub_0000000140B5AF30(pLocal1, nArg3, nArg4, 0);
    }
    return pLocal1;
}
