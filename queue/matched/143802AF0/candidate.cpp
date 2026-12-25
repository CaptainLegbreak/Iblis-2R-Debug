// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143802AF0
int sub_0000000143802AF0(int nArg1, int nArg2)
{
    unsigned int nLocal1 = 0;
    do
    {
        nLocal1 |= nArg1 & 1;
        nArg1 = (unsigned int)nArg1 >> 1;
        nLocal1 <<= 1;
        --nArg2;
    } while (nArg2 > 0);
    return nLocal1 >> 1;
}
