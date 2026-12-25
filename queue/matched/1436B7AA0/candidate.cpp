// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern char g_0000000149AE0B00[];   // 0x0000000149AE0B00
extern char g_0000000149AE0B10[];   // 0x0000000149AE0B10
extern char g_0000000149AE0B28[];   // 0x0000000149AE0B28
extern char g_0000000149AE0B48[];   // 0x0000000149AE0B48
int sub_000000014369C770(char*, unsigned long long, char const*, ...);   // 0x000000014369C770

// 0x00000001436B7AA0
int sub_00000001436B7AA0(void* pArg1, long long nArg2)
{
    if (nArg2 <= 0)
        return (int)strcpy((char*)pArg1, g_0000000149AE0B00);
    long long nLocal1 = nArg2 / 0xE10;
    if (nLocal1 <= 99)
    {
        long long nLocal2 = (nArg2 - nLocal1 * 0xE10) / 60;
        long long nLocal3 = nArg2 - nLocal1 * 0xE10 - nLocal2 * 60;
        return sub_000000014369C770((char*)pArg1, 9, (char const*)g_0000000149AE0B10, nLocal1, nLocal2, nLocal3);
    }
    long long nLocal4 = nArg2 / 0x15180;
    nLocal1 = (nArg2 - nLocal4 * 0x15180) / 0xE10;
    if (nLocal4 <= 999)
        return sub_000000014369C770((char*)pArg1, 9, (char const*)g_0000000149AE0B28, nLocal4, nLocal1);
    return sub_000000014369C770((char*)pArg1, 9, (char const*)g_0000000149AE0B48, nLocal4);
}
