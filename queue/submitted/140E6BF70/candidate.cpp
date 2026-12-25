// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140E6BF70
int sub_0000000140E6BF70(int nArg1, int* pArg2)
{
    if (nArg1 <= 1 || !pArg2)
        return 0;
    if (nArg1 > 60)
        return pArg2[0] * 14 + pArg2[1] * 15 + pArg2[2] * 15 + pArg2[3] * 15 + (nArg1 - 60) * pArg2[4];
    else if (nArg1 > 45)
        return pArg2[0] * 14 + pArg2[1] * 15 + pArg2[2] * 15 + (nArg1 - 45) * pArg2[3];
    else if (nArg1 > 30)
        return pArg2[0] * 14 + pArg2[1] * 15 + (nArg1 - 30) * pArg2[2];
    else if (nArg1 > 15)
        return pArg2[0] * 14 + (nArg1 - 15) * pArg2[1];
    else
        return (nArg1 - 1) * pArg2[0];
}
