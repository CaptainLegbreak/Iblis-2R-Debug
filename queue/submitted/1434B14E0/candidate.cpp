// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_00000001434B0D40(void*, void*, int);   // 0x00000001434B0D40

// 0x00000001434B14E0
int sub_00000001434B14E0(int* pArg1, int nArg2, int nArg3, int nArg4)
{
    nArg2 -= 32;
    for (int nLocal1 = 0; nLocal1 <= nArg2; nLocal1 += nArg4)
    {
        if (sub_00000001434B0D40(&pArg1[nLocal1], &pArg1[nArg3], 32))
            return nLocal1;
    }
    return -1;
}
