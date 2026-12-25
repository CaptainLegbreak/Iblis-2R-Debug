// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

// 0x0000000140829320
int sub_0000000140829320(int nArg1)
{
    int nLocal1 = 10;
    int nLocal2 = rand() % 100 <= 50 ? 1 : -1;
    return nArg1 + nLocal2 * 10;
}
