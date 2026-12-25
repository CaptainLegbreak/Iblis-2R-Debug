// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149AE4280[];   // 0x0000000149AE4280
int sub_000000014369C770(char*, unsigned long long, char const*, ...);   // 0x000000014369C770

// 0x00000001436DEB80
void sub_00000001436DEB80(long long nArg1, unsigned char* pArg2, long long nArg3)
{
    do
    {
    } while (0);
    for (int nLocal1 = 0; nLocal1 < 32; ++nLocal1)
    {
        sub_000000014369C770((char*)(nArg1 + (long long)(nLocal1 << 1)), nArg3 - (long long)(nLocal1 << 1), (char const*)g_0000000149AE4280, pArg2[nLocal1]);
    }
}
