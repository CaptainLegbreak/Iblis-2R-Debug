// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014394DF50
void sub_000000014394DF50(unsigned short* pArg1, unsigned short* pArg2, int nArg3)
{
    for (int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
    {
        pArg2[nLocal1] = pArg1[(unsigned long long)(unsigned int)pArg2[nLocal1]];
    }
}
