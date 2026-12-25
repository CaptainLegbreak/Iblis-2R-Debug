// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A40D20[];   // 0x0000000148A40D20

// 0x00000001443CF600
void sub_00000001443CF600(int* pArg1, char* pArg2, unsigned char* pArg3, int nArg4, int nArg5)
{
    unsigned char nLocal1 = pArg3[nArg4 >> 1];
    do
    {
        char cLocal2 = pArg2[nArg4];
        int nLocal3 = nArg5 + g_0000000148A40D20[nArg4 & 1 ? 255 - nLocal1 : nLocal1];
        if (cLocal2 <= 0)
            pArg1[-cLocal2] = nLocal3;
        else
            sub_00000001443CF600(pArg1, pArg2, pArg3, cLocal2, nLocal3);
        ++nArg4;
    } while (nArg4 & 1);
}
