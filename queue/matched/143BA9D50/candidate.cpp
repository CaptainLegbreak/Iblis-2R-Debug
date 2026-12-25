// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143BA9D50
int sub_0000000143BA9D50(unsigned int nArg1)
{
    int nLocal1 = 0;
    if (nArg1 == 0)
        return -1;
    if (nArg1 >= 0x10000)
    {
        nLocal1 += 16;
        nArg1 >>= 16;
    }
    if (nArg1 >= 256)
    {
        nLocal1 += 8;
        nArg1 >>= 8;
    }
    if (nArg1 >= 16)
    {
        nLocal1 += 4;
        nArg1 >>= 4;
    }
    if (nArg1 >= 4)
    {
        nLocal1 += 2;
        nArg1 >>= 2;
    }
    if (nArg1 >= 2)
    {
        ++nLocal1;
        nArg1 >>= 1;
    }
    return nLocal1;
}
