// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

// 0x00000001443DA130
void sub_00000001443DA130(int** pArg1)
{
    int nLocal1 = 1;
    pArg1[0][0] = 300;
    pArg1[1][0] = 300;
    do
    {
        double dLocal2 = 256.0 * (2.0 * (log((double)(nLocal1 << 3)) / 0.6931471824645996 + 0.6));
        pArg1[0][nLocal1] = (int)dLocal2;
        pArg1[1][nLocal1] = (int)dLocal2;
        pArg1[0][-nLocal1] = (int)dLocal2;
        pArg1[1][-nLocal1] = (int)dLocal2;
        ++nLocal1;
    } while (nLocal1 <= 255);
}
