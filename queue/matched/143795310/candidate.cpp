// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

// 0x0000000143795310
void sub_0000000143795310(void** pArg1)
{
    if (!pArg1)
        return;
    void* pLocal1 = pArg1[-1];
    free(pLocal1);
}
