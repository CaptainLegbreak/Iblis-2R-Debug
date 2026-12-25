// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

// 0x00000001429E7700
float sub_00000001429E7700(float fArg1)
{
    if (0.0f >= fArg1)
        return 1.5707964f;
    if (fArg1 >= 1.0f)
        return 0.0f;
    return acosf(fArg1);
}
