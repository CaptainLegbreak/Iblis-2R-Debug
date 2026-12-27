// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void sub_00000001409AE020(unsigned char, void*, unsigned char);   // 0x00000001409AE020
void sub_00000001409AE0B0(unsigned char, void*, unsigned char);   // 0x00000001409AE0B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409AE190
void sub_00000001409AE190(unsigned char nArg1, DRLG_ROOM* ptRoom, unsigned char nArg3)
{
#line 458 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (!ptRoom->an28[(unsigned long long)(unsigned int)nArg3])
        return;
    --ptRoom->an28[(unsigned long long)(unsigned int)nArg3];
    sub_00000001409AE020(nArg1, ptRoom, nArg3);
    sub_00000001409AE0B0(nArg1, ptRoom, (unsigned char)(nArg3 + 1));
}
