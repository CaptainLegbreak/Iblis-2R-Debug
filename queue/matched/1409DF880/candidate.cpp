// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001409DF880
int sub_00000001409DF880(int nArg1, int* pArg2)
{
    if (nArg1 <= 1 || !pArg2)
        return 0;
    if (nArg1 > 28)
        return pArg2[0] * 7 + pArg2[1] * 8 + pArg2[2] * 6 + pArg2[3] * 6 + (nArg1 - 28) * pArg2[4];
    else if (nArg1 > 22)
        return pArg2[0] * 7 + pArg2[1] * 8 + pArg2[2] * 6 + (nArg1 - 22) * pArg2[3];
    else if (nArg1 > 16)
        return pArg2[0] * 7 + pArg2[1] * 8 + (nArg1 - 16) * pArg2[2];
    else if (nArg1 > 8)
        return pArg2[0] * 7 + (nArg1 - 8) * pArg2[1];
    else
        return (nArg1 - 1) * pArg2[0];
}
