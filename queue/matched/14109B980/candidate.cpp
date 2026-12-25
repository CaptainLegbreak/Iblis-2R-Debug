// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014109B980
int sub_000000014109B980(char* pArg1)
{
    int nLocal1 = 0x811C9DC5;
    while (*pArg1)
    {
        int nLocal2 = (nLocal1 ^ *pArg1) * 0x1000193;
        ++pArg1;
        nLocal1 = nLocal2;
    }
    return nLocal1;
}
