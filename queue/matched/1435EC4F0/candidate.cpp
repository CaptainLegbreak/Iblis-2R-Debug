// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x00000001435EC4F0
void* sub_00000001435EC4F0(void* pArg1, void* pArg2, long long nArg3)
{
    if (nArg3 != 0)
        memcpy(pArg1, pArg2, nArg3 * 256);
    return pArg1;
}
