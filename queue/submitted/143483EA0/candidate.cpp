// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_0000000143483D90(void*, void*, int);   // 0x0000000143483D90

// 0x0000000143483EA0
int sub_0000000143483EA0(int* pArg1, int nArg2, int nArg3, int nArg4)
{
    nArg2 -= nArg4;
    for (int nLocal1 = 0; nLocal1 <= nArg2; nLocal1 += 4)
    {
        if (sub_0000000143483D90(&pArg1[nLocal1], &pArg1[nArg3], nArg4))
            return nLocal1;
    }
    return -1;
}
