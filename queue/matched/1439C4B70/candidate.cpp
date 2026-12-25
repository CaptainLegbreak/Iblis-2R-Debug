// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001439C4B70
void sub_00000001439C4B70(float fArg1, float fArg2, float fArg3, float fArg4, float fArg5, float fArg6, float* pArg7)
{
    float fLocal1 = 2.0f * fArg5;
    float fLocal2 = fArg2 - fArg1;
    float fLocal3 = fArg4 - fArg3;
    float fLocal4 = fArg6 - fArg5;
    pArg7[0] = fLocal1 / fLocal2;
    pArg7[1] = 0.0f;
    pArg7[2] = 0.0f;
    pArg7[3] = 0.0f;
    pArg7[4] = 0.0f;
    pArg7[5] = fLocal1 / fLocal3;
    pArg7[6] = 0.0f;
    pArg7[7] = 0.0f;
    pArg7[8] = (fArg2 + fArg1) / fLocal2;
    pArg7[9] = (fArg4 + fArg3) / fLocal3;
    pArg7[10] = (-fArg6 - fArg5) / fLocal4;
    pArg7[11] = -1.0f;
    pArg7[12] = 0.0f;
    pArg7[13] = 0.0f;
    pArg7[14] = -fLocal1 * fArg6 / fLocal4;
    pArg7[15] = 0.0f;
}
