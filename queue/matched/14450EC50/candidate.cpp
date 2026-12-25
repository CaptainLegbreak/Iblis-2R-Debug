// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000148A4B7E0[];   // 0x0000000148A4B7E0
int sub_000000014450EC00(int, int);   // 0x000000014450EC00

// 0x000000014450EC50
int sub_000000014450EC50(int nArg1, int nArg2)
{
    --nArg1;
    --nArg2;
    int nLocal1;
    if (nArg2 << 1 <= 255)
        nLocal1 = sub_000000014450EC00(nArg1, nArg2) - 1;
    else
        nLocal1 = sub_000000014450EC00(254 - nArg1, 254 - nArg2) - 1;
    nLocal1 = g_0000000148A4B7E0[nLocal1];
    return nLocal1;
}
