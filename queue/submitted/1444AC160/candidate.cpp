// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

short sub_00000001443C37B0(int, int, int);   // 0x00000001443C37B0

// 0x00000001444AC160
int sub_00000001444AC160(int nArg1, int nArg2)
{
    double dLocal1 = (double)sub_00000001443C37B0(nArg1, 0, 8) / 4.0;
    return (int)(pow(dLocal1, 1.25) * 5.12) > 8 ? (int)(pow(dLocal1, 1.25) * 5.12) : 8;
}
