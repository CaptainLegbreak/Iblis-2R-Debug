// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A40D20[];   // 0x0000000148A40D20

// 0x00000001442D27C0
int sub_00000001442D27C0(char* pArg1, unsigned char* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = 0;
    char cLocal2 = 0;
    do
    {
        --nArg4;
        int nLocal3 = nArg3 >> nArg4 & 1;
        nLocal1 += g_0000000148A40D20[nLocal3 != 0 ? 255 - pArg2[cLocal2 >> 1] : pArg2[cLocal2 >> 1]];
        cLocal2 = pArg1[cLocal2 + nLocal3];
    } while (nArg4 != 0);
    return nLocal1;
}
