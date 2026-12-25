// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143BAA450
int sub_0000000143BAA450(int nArg1, int nArg2, int* pArg3)
{
    if (pArg3)
        *pArg3 = 0;
    switch (nArg1)
    {
    case 8:
        return 1;
    case 16:
        if (nArg2 != 0)
            return 2;
    case 15:
        if (pArg3)
            *pArg3 = 1;
        return 3;
    case 24:
    case 32:
        return nArg1 / 8;
    }
    return 0;
}
