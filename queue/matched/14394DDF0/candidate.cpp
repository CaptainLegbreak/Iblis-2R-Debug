// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014394DDF0
int sub_000000014394DDF0(unsigned char* pArg1, short* pArg2)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 0x10000; ++nLocal2)
    {
        if (nLocal2 == 0 || pArg1[nLocal2 >> 3] & 1 << (nLocal2 & 7))
        {
            pArg2[nLocal2] = (short)nLocal1;
            ++nLocal1;
        }
        else
            pArg2[nLocal2] = 0;
    }
    return nLocal1 - 1;
}
