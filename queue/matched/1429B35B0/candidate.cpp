// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001429B35B0
int sub_00000001429B35B0(unsigned char* pArg1, int nArg2, unsigned int nArg3)
{
    if (nArg3 < 128)
    {
        pArg1[0] = (unsigned char)nArg3;
        return 1;
    }
    if (nArg3 < 0x800)
    {
        if (nArg2 < 2)
            return 0;
        pArg1[0] = (unsigned char)((nArg3 >> 6) + 192);
        pArg1[1] = (unsigned char)((nArg3 & 0x3F) + 128);
        return 2;
    }
    if (nArg3 < 0x10000)
    {
        if (nArg2 < 3)
            return 0;
        pArg1[0] = (unsigned char)((nArg3 >> 12) + 224);
        pArg1[1] = (unsigned char)((nArg3 >> 6 & 0x3F) + 128);
        pArg1[2] = (unsigned char)((nArg3 & 0x3F) + 128);
        return 3;
    }
    if (nArg3 <= 0x10FFFF)
    {
        if (nArg2 < 4)
            return 0;
        pArg1[0] = (unsigned char)((nArg3 >> 18) + 240);
        pArg1[1] = (unsigned char)((nArg3 >> 12 & 0x3F) + 128);
        pArg1[2] = (unsigned char)((nArg3 >> 6 & 0x3F) + 128);
        pArg1[3] = (unsigned char)((nArg3 & 0x3F) + 128);
        return 4;
    }
    return 0;
}
