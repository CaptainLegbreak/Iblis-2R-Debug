// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143433D50
int sub_0000000143433D50(int nArg1, short* pArg2)
{
    nArg1 -= 0xAC00;
    int nLocal1 = nArg1 % 28;
    nArg1 /= 28;
    pArg2[0] = (short)(nArg1 / 21 + 0x1100);
    pArg2[1] = (short)(nArg1 % 21 + 0x1161);
    if (nLocal1 == 0)
        return 2;
    else
    {
        pArg2[2] = (short)(nLocal1 + 0x11A7);
        return 3;
    }
}
