// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001415A5A80(int);   // 0x00000001415A5A80

// 0x000000014159DD20
int sub_000000014159DD20(long long* pArg1, long long nArg2, long long nArg3)
{
    if (nArg2 == 0)
    {
        *pArg1 = 0;
        return 0;
    }
    if ((unsigned long long)-1 / nArg2 < nArg3)
        return sub_00000001415A5A80(534);
    *pArg1 = nArg2 * nArg3;
    return 0;
}
