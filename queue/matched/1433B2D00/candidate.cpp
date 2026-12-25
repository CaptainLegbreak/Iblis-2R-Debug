// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x00000001433B2D00
void* sub_00000001433B2D00(void* pArg1, void* pArg2, long long nArg3)
{
    return nArg3 != 0 ? memcpy(pArg1, pArg2, nArg3 << 1) : pArg1;
}
