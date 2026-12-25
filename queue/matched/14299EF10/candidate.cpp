// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x000000014299EF10
void sub_000000014299EF10(char* pArg1)
{
    char* pLocal1 = pArg1;
    while (pLocal1[0] == 32 || pLocal1[0] == 9)
    {
        ++pLocal1;
    }
    char* pLocal2 = pLocal1;
    while (*pLocal1)
    {
        ++pLocal1;
    }
    while (pLocal1 > pLocal2 && (pLocal1[-1] == 32 || pLocal1[-1] == 9))
    {
        --pLocal1;
    }
    if (pLocal2 != pArg1)
        memcpy(pArg1, (const void*)pLocal2, (long long)pLocal1 - (long long)pLocal2);
    pArg1[(long long)pLocal1 - (long long)pLocal2] = 0;
}
