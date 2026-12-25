// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001441B9BB0
int sub_00000001441B9BB0(int nArg1)
{
    int nLocal1 = 0;
    if (nArg1 != 0)
        --nArg1;
    while (nArg1 != 0)
    {
        ++nLocal1;
        nArg1 = (unsigned int)nArg1 >> 1;
    }
    return nLocal1;
}
