// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

// 0x0000000143BBBFF0
float sub_0000000143BBBFF0(float fArg1)
{
    if (0.0031308f >= fArg1)
        return fArg1 * 12.92f;
    else
        return 1.055f * (float)pow((double)fArg1, 0.4166666567325592) - 0.055f;
}
