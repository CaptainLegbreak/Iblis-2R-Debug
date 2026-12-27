// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_140B39F70;

void* sub_0000000140B39F70(unsigned char, Object_140B39F70*);   // 0x0000000140B39F70

// 0x0000000140B39FB0
int sub_0000000140B39FB0(unsigned char nArg1, void* ptDrlgLevel, unsigned char nArg3)
{
#line 507 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 508 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 < 8, "bNum < LEVEL_VIS_MAX");
    int* pLocal1 = (int*)sub_0000000140B39F70(nArg1, (Object_140B39F70*)ptDrlgLevel);
    return pLocal1[(unsigned long long)(unsigned int)nArg3];
}
