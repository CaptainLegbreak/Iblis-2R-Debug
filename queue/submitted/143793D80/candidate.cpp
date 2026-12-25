// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x0000000143793D80
void* sub_0000000143793D80(void** pArg1)
{
    long long nLocal1 = 1;
    void** pLocal2 = pArg1;
    while (*pLocal2)
    {
        if (pLocal2 != pArg1)
            ++nLocal1;
        void* pLocal3 = *pLocal2;
        ++pLocal2;
        nLocal1 = nLocal1 + strlen((const char*)pLocal3);
    }
    return (void*)nLocal1;
}
