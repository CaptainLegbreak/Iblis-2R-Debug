// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern unsigned char g_000000014935C788[];   // 0x000000014935C788

// 0x0000000144F20FA0
int sub_0000000144F20FA0(void* pArg1, int nArg2)
{
    long long nLocal1 = (long long)"alpha";
    int nLocal2 = 0;
    while (g_000000014935C788[nLocal2])
    {
        if (nArg2 == g_000000014935C788[nLocal2] && !strncmp((const char*)pArg1, (const char*)nLocal1, (unsigned long long)(unsigned int)nArg2))
            return nLocal2;
        nLocal1 += (long long)(g_000000014935C788[nLocal2] + 1);
        ++nLocal2;
    }
    return -1;
}
