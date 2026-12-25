// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149971460[];   // 0x0000000149971460
extern unsigned int g_0000000149971478;   // 0x0000000149971478

// 0x0000000140650790
int sub_0000000140650790(int nArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < g_0000000149971478; ++nLocal1)
    {
        if (nArg1 == g_0000000149971460[(unsigned long long)nLocal1])
            return 4;
    }
    return 3;
}
