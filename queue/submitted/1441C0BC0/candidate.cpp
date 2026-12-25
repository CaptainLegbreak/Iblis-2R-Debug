// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001441C0BC0
void sub_00000001441C0BC0(float* pArg1)
{
    float fLocal1 = pArg1[6] + pArg1[2];
    float fLocal2 = pArg1[6] - pArg1[2];
    float fLocal3 = pArg1[4] + pArg1[0];
    float fLocal4 = pArg1[4] - pArg1[0];
    pArg1[6] = fLocal1 + fLocal3;
    pArg1[4] = fLocal1 - fLocal3;
    fLocal1 = pArg1[5] - pArg1[1];
    fLocal3 = pArg1[7] - pArg1[3];
    pArg1[0] = fLocal2 + fLocal1;
    pArg1[2] = fLocal2 - fLocal1;
    fLocal1 = pArg1[5] + pArg1[1];
    fLocal2 = pArg1[7] + pArg1[3];
    pArg1[3] = fLocal3 + fLocal4;
    pArg1[1] = fLocal3 - fLocal4;
    pArg1[7] = fLocal2 + fLocal1;
    pArg1[5] = fLocal2 - fLocal1;
}
