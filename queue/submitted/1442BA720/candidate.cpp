// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

// 0x00000001442BA720
void sub_00000001442BA720(void* pArg1)
{
    if (pArg1)
    {
        void* pLocal1 = ((void**)pArg1)[-1];
        free(pLocal1);
    }
}
