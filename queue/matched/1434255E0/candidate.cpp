// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_0000000143425570(int);   // 0x0000000143425570

// 0x00000001434255E0
int sub_00000001434255E0(void* pArg1, int* pArg2, int nArg3, int* pArg4)
{
    if (sub_0000000143425570(*pArg4))
        return 0;
    if (nArg3 < 1)
    {
        *pArg4 = 15;
        return 1;
    }
    *pArg2 = 0;
    return 1;
}
