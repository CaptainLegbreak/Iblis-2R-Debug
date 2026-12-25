// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_0000000143485AA0(int);   // 0x0000000143485AA0
// iblis: differs its result is read at the size this caller uses

// 0x0000000143485D90
unsigned char sub_0000000143485D90(unsigned short* pArg1, int nArg2)
{
    if (nArg2 <= 0)
        return 0;
    unsigned short* pLocal1 = &pArg1[nArg2];
    do
    {
        int nLocal2 = *pArg1;
        ++pArg1;
        if (sub_0000000143485AA0(nLocal2))
            return 0;
    } while (pArg1 < pLocal1);
    return 1;
}
