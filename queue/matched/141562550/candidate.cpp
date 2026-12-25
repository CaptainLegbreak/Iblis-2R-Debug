// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

// 0x0000000141562550
float sub_0000000141562550(float fArg1, float fArg2, float fArg3)
{
    if (fArg1 + 0.0001f >= fArg3)
        return -1e+04f;
    if (fArg3 >= fArg2 - 0.0001f)
        return 0.0f;
    double dLocal1 = (double)fArg1;
    double dLocal2 = (double)fArg2;
    double dLocal3 = (double)fArg3;
    float fLocal4 = (float)(-2000.0 * log10(dLocal3 != 0.0 ? (dLocal1 + dLocal2) / dLocal3 : (dLocal1 + dLocal2) / dLocal2));
    return fLocal4;
}
