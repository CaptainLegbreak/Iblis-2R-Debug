// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void sub_00000001409ADBD0(unsigned char, void*, int);   // 0x00000001409ADBD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409ADD00(unsigned char, void*, unsigned char);   // 0x00000001409ADD00
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409ADEA0
void sub_00000001409ADEA0(unsigned char nArg1, DRLG_ROOM* ptRoom, unsigned char nArg3)
{
#line 335 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptRoom);
    sub_00000001409ADD00(nArg1, ptRoom, (unsigned char)(nArg3 + 1));
    sub_00000001409ADBD0(nArg1, ptRoom, nArg3);
    ++ptRoom->an28[(unsigned long long)(unsigned int)nArg3];
}
