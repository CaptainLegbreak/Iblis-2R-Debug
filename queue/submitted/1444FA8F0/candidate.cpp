// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001444F9F20(int, int);   // 0x00000001444F9F20

// 0x00000001444FA8F0
void sub_00000001444FA8F0(int* pArg1, bool* pArg2)
{
    int nLocal1 = pArg1[0] + pArg1[1];
    int nLocal2 = pArg1[2] + pArg1[3];
    int nLocal3 = pArg1[4] + pArg1[5];
    int nLocal4 = pArg1[6] + pArg1[7];
    pArg2[0] = sub_00000001444F9F20(nLocal1 + nLocal2, nLocal3 + nLocal4);
    pArg2[1] = sub_00000001444F9F20(nLocal1, nLocal2);
    pArg2[2] = sub_00000001444F9F20(nLocal3, nLocal4);
    pArg2[3] = sub_00000001444F9F20(pArg1[0], pArg1[1]);
    pArg2[4] = sub_00000001444F9F20(pArg1[2], pArg1[3]);
    pArg2[5] = sub_00000001444F9F20(pArg1[4], pArg1[5]);
    pArg2[6] = sub_00000001444F9F20(pArg1[6], pArg1[7]);
}
