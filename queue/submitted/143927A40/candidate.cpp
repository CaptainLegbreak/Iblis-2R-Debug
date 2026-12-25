// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143927A40
int sub_0000000143927A40(int nArg1)
{
    int nLocal1 = nArg1 % 10;
    int nLocal2 = nArg1 / 10 % 10;
    return nLocal1 | nLocal2 << 4;
}
