// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140CAB1C0
int sub_0000000140CAB1C0(unsigned char* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 9; ++nLocal1)
    {
        if (!*pArg1)
            return nLocal1;
        ++pArg1;
    }
    return 9;
}
