// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143956C50
void sub_0000000143956C50(long long* pArg1, unsigned short* pArg2, int nArg3)
{
    for (int nLocal1 = 0; nLocal1 < 0x10001; ++nLocal1)
    {
        pArg1[nLocal1] = 0;
    }
    for (int nLocal2 = 0; nLocal2 < nArg3; ++nLocal2)
    {
        ++pArg1[(unsigned long long)(unsigned int)pArg2[nLocal2]];
    }
}
