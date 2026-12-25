// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001409D13D0
void sub_00000001409D13D0(float* pArg1, float* pArg2)
{
    float fLocal1 = *pArg1;
    float fLocal2 = *pArg2;
    *pArg1 = (fLocal2 * 2.0f + fLocal1) / 32.0f;
    *pArg2 = (fLocal2 * 2.0f - fLocal1) / 32.0f;
}
