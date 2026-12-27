// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void* sub_0000000140A2AAD0(void*, int);   // 0x0000000140A2AAD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A2ACE0(void*);   // 0x0000000140A2ACE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A2AFC0(void*, void*, int);   // 0x0000000140A2AFC0
void sub_0000000140A2B7F0(void*, void*);   // 0x0000000140A2B7F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B5AAD0(void*);   // 0x0000000140B5AAD0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B5AB20(void*, void*, int);   // 0x0000000140B5AB20
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B5AEA0(void*);   // 0x0000000140B5AEA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B5B7A0(void*);   // 0x0000000140B5B7A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B5B950
void* sub_0000000140B5B950(DRLG_ROOM* ptRent, int nArg2, int nArg3)
{
#line 606 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptRent);
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 != 0 && !sub_0000000140B5AEA0(ptRent) ? 0 : 1, "fLinkChamber == FALSE || sGetChamberReplaceable(ptRent)");
    void* pLocal1 = sub_0000000140A2AAD0(ptRent->ptDrlgLevel, 2);
    sub_0000000140B5AAD0(pLocal1);
    if (!sub_0000000140B5AB20(pLocal1, ptRent, nArg2))
    {
        sub_0000000140A2ACE0(pLocal1);
        return nullptr;
    }
    sub_0000000140A2AFC0(ptRent, pLocal1, nArg2);
    if (nArg3 != 0)
        sub_0000000140B5B7A0(pLocal1);
    sub_0000000140A2B7F0(ptRent->ptDrlgLevel, pLocal1);
    return pLocal1;
}
