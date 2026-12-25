// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014296FF40
unsigned char sub_000000014296FF40(unsigned short* pArg1, unsigned short nArg2, unsigned short nArg3)
{
    if ((short)*pArg1 < (short)nArg2)
    {
        *pArg1 = nArg2;
        return 1;
    }
    if ((short)*pArg1 > (short)nArg3)
    {
        *pArg1 = nArg3;
        return 1;
    }
    return 0;
}
