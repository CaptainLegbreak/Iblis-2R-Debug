// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern short g_00000001493F4A50[];   // 0x00000001493F4A50
int sub_0000000145341F50(unsigned int, int);   // 0x0000000145341F50

// 0x0000000145341BA0
bool sub_0000000145341BA0(int nArg1, int nArg2)
{
    unsigned int nLocal1 = sub_0000000145341F50(nArg1, 0) & 0xC000FF;
    if (nLocal1 < 0x400000)
        return nArg2 == nLocal1;
    unsigned short* pLocal2 = (unsigned short*)(&g_00000001493F4A50[(unsigned long long)(nLocal1 & 0xFF)]);
    if (nLocal1 >= 0xC00000)
        pLocal2 = (unsigned short*)(&g_00000001493F4A50[(unsigned long long)(unsigned int)pLocal2[1]]);
    if (nArg2 >= 175)
        return false;
    while (nArg2 > *pLocal2)
    {
        ++pLocal2;
    }
    return nArg2 == (*pLocal2 & 0x7FFF);
}
