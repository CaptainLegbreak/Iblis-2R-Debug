// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

// 0x000000014448D620
double sub_000000014448D620(double dArg1, double dArg2, double dArg3, double dArg4, int nArg5)
{
    double dLocal1 = dArg1 / dArg2;
    double dLocal2 = dArg3 + (double)nArg5 * 0.01;
    dLocal2 = dLocal2 > dArg4 ? dArg4 : dLocal2;
    double dLocal3 = pow(dLocal1, dLocal2);
    dLocal3 = 0.05 > dLocal3 ? 0.05 : dLocal3 > 5.0 ? 5.0 : dLocal3;
    return dLocal3;
}
