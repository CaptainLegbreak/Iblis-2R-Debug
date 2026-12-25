// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000149402150[];   // 0x0000000149402150
extern void* g_0000000149402170[];   // 0x0000000149402170
extern void* g_00000001494021C0[];   // 0x00000001494021C0
extern char g_0000000149CF85E0[];   // 0x0000000149CF85E0

// 0x000000014534B910
void* sub_000000014534B910(int nArg1)
{
    if (nArg1 >= 0 && nArg1 < 2)
        return g_0000000149402150[nArg1];
    else if (nArg1 >= 0x1000 && nArg1 < 0x1008)
        return g_0000000149402170[nArg1 - 0x1000];
    else if (nArg1 >= 0x2000 && nArg1 < 0x2009)
        return g_00000001494021C0[nArg1 - 0x2000];
    else
        return g_0000000149CF85E0;
}
