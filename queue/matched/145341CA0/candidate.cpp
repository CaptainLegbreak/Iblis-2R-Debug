// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern short g_00000001493F4A50[];   // 0x00000001493F4A50
int sub_0000000145341F50(unsigned int, int);   // 0x0000000145341F50

// 0x0000000145341CA0
int sub_0000000145341CA0(int nArg1, unsigned int* pArg2, int nArg3, int* pArg4)
{
    if (!pArg4 || *pArg4 > 0)
        return 0;
    if (nArg3 < 0 || nArg3 > 0 && !pArg2)
    {
        *pArg4 = 1;
        return 0;
    }
    unsigned int nLocal1 = sub_0000000145341F50(nArg1, 0) & 0xC000FF;
    if (nLocal1 < 0x400000)
    {
        if (nArg3 == 0)
            *pArg4 = 15;
        else
            pArg2[0] = nLocal1;
        return 1;
    }
    unsigned short* pLocal2 = (unsigned short*)(&g_00000001493F4A50[(unsigned long long)(nLocal1 & 0xFF)]);
    if (nLocal1 >= 0xC00000)
        pLocal2 = (unsigned short*)(&g_00000001493F4A50[(unsigned long long)(unsigned int)pLocal2[1]]);
    int nLocal3 = 0;
    unsigned short nLocal4;
    do
    {
        nLocal4 = *pLocal2;
        ++pLocal2;
        if (nLocal3 < nArg3)
            pArg2[nLocal3] = nLocal4 & 0x7FFF;
        ++nLocal3;
    } while (nLocal4 < 0x8000);
    if (nLocal3 > nArg3)
        *pArg4 = 15;
    return nLocal3;
}
