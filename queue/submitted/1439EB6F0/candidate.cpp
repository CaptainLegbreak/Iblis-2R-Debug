// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x00000001439EB6F0
void* sub_00000001439EB6F0(void* pArg1, void* pArg2)
{
    if (!pArg1)
        return nullptr;
    if (pArg2 < (void*)0x4020)
        return nullptr;
    memset(pArg1, 0, 0x4020);
    return pArg1;
}
