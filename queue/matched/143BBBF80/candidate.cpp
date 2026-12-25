// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

// 0x0000000143BBBF80
float sub_0000000143BBBF80(float fArg1)
{
    if (0.04045f >= fArg1)
        return fArg1 / 12.92f;
    else
        return (float)pow((double)((fArg1 + 0.055f) / 1.055f), 2.4000000953674316);
}
