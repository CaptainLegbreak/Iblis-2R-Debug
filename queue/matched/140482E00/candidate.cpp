// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149D56860;   // 0x0000000149D56860

// 0x0000000140482E00
void sub_0000000140482E00(int nArg1, int nArg2)
{
    if (nArg2 == 0)
    {
        g_0000000149D56860 = 0;
        return;
    }
    g_0000000149D56860 = nArg1 * 256 / nArg2;
}
