// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

// 0x00000001409F3640
float sub_00000001409F3640(float fArg1, float fArg2, float fArg3)
{
    float fLocal1 = fArg1;
    if (fArg2 > fArg1)
        fLocal1 = fArg3 - fmodf(fArg2 - fArg1, fArg3 - fArg2);
    else if (fArg1 > fArg3)
        fLocal1 = fArg2 + fmodf(fArg1 - fArg2, fArg3 - fArg2);
    if (fLocal1 == fArg3)
        fLocal1 = fArg2;
    return fLocal1;
}
