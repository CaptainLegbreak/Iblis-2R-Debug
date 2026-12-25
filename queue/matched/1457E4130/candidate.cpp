// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include <cstring>

// 0x00000001457E4130
void sub_00000001457E4130(void* pArg1, void* pArg2, int nArg3)
{
    if (pArg1 != pArg2)
    {
        free(pArg1);
        return;
    }
    memset(pArg2, 254, (long long)nArg3 << 1);
}
