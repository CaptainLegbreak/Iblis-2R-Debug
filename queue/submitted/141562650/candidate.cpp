// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

// 0x0000000141562650
float sub_0000000141562650(float fArg1)
{
    if (fArg1 + 0.0001f > 0.0f)
        return 1.0f;
    else if (-1e+04f > fArg1 - 0.0001f)
        return 0.0f;
    else
        return (float)pow(10.0, (double)(fArg1 / 2e+03f));
}
