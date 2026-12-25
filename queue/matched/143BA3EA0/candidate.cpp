// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143BA3EA0
int sub_0000000143BA3EA0(unsigned char nArg1, unsigned char nArg2)
{
    unsigned int nLocal1 = nArg1 * nArg2 + 128;
    return nLocal1 + (nLocal1 >> 8) >> 8;
}
