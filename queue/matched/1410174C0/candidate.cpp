// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x00000001410174C0
void* sub_00000001410174C0(int* pArg1, void* pArg2, long long nArg3)
{
    memcpy(pArg1, pArg2, nArg3 << 2);
    return &pArg1[nArg3];
}
