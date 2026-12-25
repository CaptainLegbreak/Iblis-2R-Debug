// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_0000000143483D10(void*, void*, int);   // 0x0000000143483D10

// 0x0000000143483E10
int sub_0000000143483E10(int* pArg1, int nArg2, int nArg3)
{
    nArg2 -= 64;
    for (int nLocal1 = 0; nLocal1 <= nArg2; ++nLocal1)
    {
        if (sub_0000000143483D10(&pArg1[nLocal1], &pArg1[nArg3], 64))
            return nLocal1;
    }
    return -1;
}
