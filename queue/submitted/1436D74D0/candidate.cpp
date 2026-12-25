// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000148248EC0[];   // 0x0000000148248EC0
extern char g_0000000149AE3EB0[];   // 0x0000000149AE3EB0

// 0x00000001436D74D0
void* sub_00000001436D74D0(int nArg1)
{
    if (nArg1 >= 0 && nArg1 <= 13)
        return g_0000000148248EC0[nArg1];
    return g_0000000149AE3EB0;
}
