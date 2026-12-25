// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x0000000143457420
void* sub_0000000143457420(void** pArg1, void* pArg2)
{
    void** pLocal1 = pArg1;
    int nLocal2 = 0;
    while (nLocal2++ < 2)
    {
        while (*pArg1)
        {
            if (!strcmp((const char*)pArg2, (const char*)*pArg1))
                return (void*)(pArg1 - pLocal1);
            ++pArg1;
        }
        ++pArg1;
    }
    return (void*)0xFFFFFFFF;
}
