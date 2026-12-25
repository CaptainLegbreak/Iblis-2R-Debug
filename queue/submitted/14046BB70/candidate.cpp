// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149D565CC;   // 0x0000000149D565CC
extern int g_0000000149D565D0;   // 0x0000000149D565D0
int sub_0000000140619740();   // 0x0000000140619740
int sub_00000001416CCAB0();   // 0x00000001416CCAB0
int sub_0000000143701630();   // 0x0000000143701630

// 0x000000014046BB70
int sub_000000014046BB70()
{
    int nLocal1 = 2;
    if (sub_00000001416CCAB0())
    {
        if (sub_0000000140619740())
            nLocal1 = 1;
        else
            nLocal1 = 0;
    }
    if (nLocal1 != g_0000000149D565CC)
    {
        int nLocal2 = sub_0000000143701630();
        if ((unsigned int)(nLocal2 - g_0000000149D565D0) > 0x7D0)
        {
            g_0000000149D565D0 = nLocal2;
            g_0000000149D565CC = nLocal1;
        }
        else
            nLocal1 = g_0000000149D565CC;
    }
    return nLocal1;
}
