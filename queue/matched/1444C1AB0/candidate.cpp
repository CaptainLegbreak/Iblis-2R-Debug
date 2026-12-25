// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001444C1AB0
unsigned char sub_00000001444C1AB0(long long* pArg1, int nArg2)
{
    if (nArg2 == 0 && pArg1[1] > pArg1[0] && pArg1[1] > pArg1[2] && pArg1[1] > pArg1[3])
        return 1;
    else if (pArg1[2] > pArg1[0] && pArg1[2] > pArg1[3])
        return 2;
    else if (pArg1[0] > pArg1[3])
        return 0;
    else
        return 4;
}
