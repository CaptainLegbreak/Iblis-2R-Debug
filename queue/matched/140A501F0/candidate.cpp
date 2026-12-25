// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    NUM_ICLASSES = 9,
};

// 0x0000000140A501F0
unsigned char sub_0000000140A501F0(int nClass, int nArg2)
{
    int nLocal1 = 0;
#line 5144 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(nClass >= 0 && nClass < NUM_ICLASSES);
    if (nClass <= 0 || nClass >= 9)
        return 0;
    if (nArg2 < 0 || nArg2 >= 21)
        return 0;
    nLocal1 = nClass << 5;
    nLocal1 += nArg2 & 0x1F;
    return (unsigned char)nLocal1;
}
