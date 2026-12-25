// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001437E4080
int sub_00000001437E4080(int nArg1)
{
    int nLocal1 = 0;
    if (nArg1 & 0x100)
        nLocal1 |= 256;
    else
        nLocal1 |= 512;
    return nLocal1;
}
