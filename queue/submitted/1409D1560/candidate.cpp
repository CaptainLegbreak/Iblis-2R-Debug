// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001409D1560
void sub_00000001409D1560(float* pArg1, float* pArg2)
{
    float fLocal1 = *pArg1;
    float fLocal2 = *pArg2;
    *pArg1 = (fLocal1 - fLocal2) * 16.0f;
    *pArg2 = (fLocal2 + fLocal1) * 8.0f;
}
