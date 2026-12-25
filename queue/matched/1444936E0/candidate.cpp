// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

// 0x00000001444936E0
double sub_00000001444936E0(double dArg1, double dArg2, double dArg3)
{
    if (dArg3 > 0.0)
    {
        double dLocal1 = 10.0 * log10(dArg1 * dArg2 * dArg2 / dArg3);
        return dLocal1 > 100.0 ? 100.0 : dLocal1;
    }
    else
        return 100.0;
}
