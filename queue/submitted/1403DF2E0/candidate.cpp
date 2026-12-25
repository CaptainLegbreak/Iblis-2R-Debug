// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

void* sub_0000000143AB1470(void*, unsigned long long);   // 0x0000000143AB1470

// 0x00000001403DF2E0
void* sub_00000001403DF2E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg4)
    {
        free(pArg2);
        return nullptr;
    }
    return sub_0000000143AB1470(pArg2, (unsigned long long)pArg4);
}
