// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

void* sub_000000014090D430(void*);   // 0x000000014090D430
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409A69F0
void* sub_00000001409A69F0(unsigned char nArg1, void* ptAct, int nArg3)
{
#line 536 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(ptAct);
#line 537 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 != 0, "eLevelId != LEVEL_ID_NONE");
    void* drlg = sub_000000014090D430(ptAct);
#line 540 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(drlg);
    if (!drlg)
        return nullptr;
    return sub_00000001409A68D0(nArg1, drlg, nArg3);
}
