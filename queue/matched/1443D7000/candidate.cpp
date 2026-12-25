// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A38340[];   // 0x0000000148A38340

// 0x00000001443D7000
int sub_00000001443D7000(int nArg1)
{
    for (int nLocal1 = 0; nLocal1 < 64; ++nLocal1)
    {
        if (g_0000000148A38340[nLocal1] >= nArg1)
            return nLocal1;
    }
    return 63;
}
