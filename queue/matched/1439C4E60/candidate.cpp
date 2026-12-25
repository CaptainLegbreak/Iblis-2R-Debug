// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001439C4E60
void sub_00000001439C4E60(float* pArg1, float* pArg2, float* pArg3)
{
    pArg3[0] = pArg1[1] * pArg2[2] - pArg1[2] * pArg2[1];
    pArg3[1] = pArg1[2] * pArg2[0] - pArg1[0] * pArg2[2];
    pArg3[2] = pArg1[0] * pArg2[1] - pArg1[1] * pArg2[0];
}
