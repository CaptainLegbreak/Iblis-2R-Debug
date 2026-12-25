// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern short g_00000001493F4A50[];   // 0x00000001493F4A50
int sub_0000000145341F50(unsigned int, int);   // 0x0000000145341F50

// 0x0000000145341AF0
int sub_0000000145341AF0(unsigned int nArg1, int* pArg2)
{
    if (!pArg2 || *pArg2 > 0)
        return -1;
    if (nArg1 > 0x10FFFF)
    {
        *pArg2 = 1;
        return -1;
    }
    unsigned int nLocal1 = sub_0000000145341F50(nArg1, 0) & 0xC000FF;
    if (nLocal1 < 0x400000)
        return nLocal1;
    else if (nLocal1 < 0x800000)
        return 0;
    else if (nLocal1 < 0xC00000)
        return 1;
    else
        return (unsigned short)g_00000001493F4A50[(unsigned long long)(nLocal1 & 0xFF)];
}
