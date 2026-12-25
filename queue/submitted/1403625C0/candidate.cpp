// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x00000001403625C0
int sub_00000001403625C0(void* pArg1, void* pArg2, void* pArg3)
{
    return pArg3 ? memcmp(pArg1, pArg2, (unsigned long long)pArg3) : 0;
}
