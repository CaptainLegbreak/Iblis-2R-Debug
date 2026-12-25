// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143419000
int sub_0000000143419000(long long* pArg1, long long nArg2)
{
    if (*pArg1 < 0)
        *pArg1 = 0;
    else if (*pArg1 > nArg2)
        *pArg1 = nArg2;
    return (int)*pArg1;
}
