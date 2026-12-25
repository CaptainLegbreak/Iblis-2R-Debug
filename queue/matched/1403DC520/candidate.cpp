// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001403DC520
void sub_00000001403DC520(unsigned char* pArg1, int nArg2, long long nArg3, long long nArg4, long long nArg5, long long nArg6)
{
    while ((unsigned long long)nArg4 < nArg6 && (unsigned long long)(nArg3 - nArg4) >= nArg5 && ((unsigned long long)(nArg4 + nArg5) < nArg6 || (unsigned long long)(nArg6 - nArg4) > nArg4 + nArg5 - nArg6))
    {
        --pArg1[nArg2 - 1];
        nArg4 += nArg5;
    }
}
