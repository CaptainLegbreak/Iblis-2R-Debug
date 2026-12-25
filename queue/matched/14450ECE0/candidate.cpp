// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000148A4B6E0[];   // 0x0000000148A4B6E0
int sub_000000014450EC50(int, int);   // 0x000000014450EC50

// 0x000000014450ECE0
int sub_000000014450ECE0(unsigned char nArg1, unsigned char nArg2)
{
    int nLocal1 = sub_000000014450EC50(nArg1, nArg2);
    return g_0000000148A4B6E0[nLocal1] << 9;
}
