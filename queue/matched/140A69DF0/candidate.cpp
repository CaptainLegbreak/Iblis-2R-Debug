// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_0000000140739980(float);   // 0x0000000140739980

// 0x0000000140A69DF0
float sub_0000000140A69DF0(float* pArg1, float* pArg2, float* pArg3, float fArg4, float fArg5)
{
    float fLocal1 = fArg4 * fArg4 * 5e+02f;
    float fLocal2 = (*pArg3 - (*pArg1 - *pArg2) * fLocal1 * fLocal1 * fArg5) / sub_0000000140739980(1.0f + fLocal1 * fArg5);
    float fLocal3 = *pArg1 + fLocal2 * fArg5;
    *pArg3 = fLocal2;
    return fLocal3;
}
