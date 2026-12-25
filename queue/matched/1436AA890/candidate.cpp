// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern char g_0000000149ADF230[];   // 0x0000000149ADF230
int sub_000000014369C770(char*, unsigned long long, char const*, ...);   // 0x000000014369C770
int sub_0000000143AD0F10(int);   // 0x0000000143AD0F10

// 0x00000001436AA890
int sub_00000001436AA890(unsigned char* pArg1, int nArg2, unsigned char* pArg3, void* pArg4)
{
    unsigned long long nLocal1 = strlen((const char*)pArg1);
    if (nLocal1 > (unsigned long long)((char*)pArg4 - 7))
        nLocal1 = (unsigned long long)((char*)pArg4 - 7);
    while (nLocal1-- != 0)
    {
        int nLocal2 = *pArg1;
        *pArg3 = sub_0000000143AD0F10(nLocal2);
        ++pArg3;
        ++pArg1;
    }
    return sub_000000014369C770((char*)pArg3, 7, (char const*)g_0000000149ADF230, nArg2);
}
