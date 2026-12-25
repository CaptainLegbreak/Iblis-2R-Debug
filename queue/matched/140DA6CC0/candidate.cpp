// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140DA6CC0
int sub_0000000140DA6CC0(char* pArg1, int nArg2)
{
    for (int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        int nLocal2 = *pArg1;
        ++pArg1;
        if (nLocal2 == 0)
            return 1;
    }
    return 0;
}
