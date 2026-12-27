// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

typedef void (*Fn_1409AE020)(bool, void*);

extern Fn_1409AE020 g_0000000149996A40[];   // 0x0000000149996A40

// 0x00000001409AE020
void sub_00000001409AE020(unsigned char nArg1, void* pArg2, unsigned char nArg3)
{
#line 422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT_TEXT(g_0000000149996A40[(unsigned long long)(unsigned int)nArg3], "sgpfnRequestDemotes[bZone]");
    g_0000000149996A40[(unsigned long long)(unsigned int)nArg3](*(bool*)&nArg1, pArg2);
}
