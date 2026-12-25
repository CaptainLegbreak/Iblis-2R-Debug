// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143BB59C0
int sub_0000000143BB59C0(unsigned char* pArg1, unsigned char* pArg2, int nArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < nArg3 && nLocal1 < 258; ++nLocal1)
    {
        if (pArg1[nLocal1] != pArg2[nLocal1])
            break;
    }
    return nLocal1;
}
