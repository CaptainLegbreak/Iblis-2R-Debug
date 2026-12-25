// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143434030
void sub_0000000143434030(int nArg1, short* pArg2)
{
    int nLocal1 = nArg1;
    nArg1 -= 0xAC00;
    int nLocal2 = nArg1 % 28;
    if (nLocal2 == 0)
    {
        nArg1 /= 28;
        pArg2[0] = (short)(nArg1 / 21 + 0x1100);
        pArg2[1] = (short)(nArg1 % 21 + 0x1161);
        return;
    }
    pArg2[0] = (short)(nLocal1 - nLocal2);
    pArg2[1] = (short)(nLocal2 + 0x11A7);
}
