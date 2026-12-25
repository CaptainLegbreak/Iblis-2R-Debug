// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143483C60
void sub_0000000143483C60(int* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, char cArg6)
{
    int* pLocal1 = &pArg1[nArg3];
    pArg1 = &pArg1[nArg2];
    if (cArg6)
    {
        while (pArg1 < pLocal1)
        {
            *pArg1 = nArg4;
            ++pArg1;
        }
        return;
    }
    while (pArg1 < pLocal1)
    {
        if (*pArg1 == nArg5)
            *pArg1 = nArg4;
        ++pArg1;
    }
}
