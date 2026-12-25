// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143BB82D0
void sub_0000000143BB82D0(float* pArg1, float* pArg2, float* pArg3, float* pArg4, float* pArg5, float* pArg6, float* pArg7, float* pArg8)
{
    float fLocal1 = *pArg1;
    float fLocal2 = *pArg2;
    float fLocal3 = *pArg3;
    float fLocal4 = *pArg4;
    float fLocal5 = *pArg5;
    float fLocal6 = *pArg6;
    float fLocal7 = *pArg7;
    float fLocal8 = *pArg8;
    float fLocal9 = fLocal1 + fLocal8;
    float fLocal10 = fLocal1 - fLocal8;
    float fLocal11 = fLocal2 + fLocal7;
    float fLocal12 = fLocal2 - fLocal7;
    float fLocal13 = fLocal3 + fLocal6;
    float fLocal14 = fLocal3 - fLocal6;
    float fLocal15 = fLocal4 + fLocal5;
    float fLocal16 = fLocal4 - fLocal5;
    float fLocal17 = fLocal9 + fLocal15;
    float fLocal18 = fLocal9 - fLocal15;
    float fLocal19 = fLocal11 + fLocal13;
    float fLocal20 = fLocal11 - fLocal13;
    fLocal1 = fLocal17 + fLocal19;
    fLocal5 = fLocal17 - fLocal19;
    float fLocal21 = (fLocal20 + fLocal18) * 0.70710677f;
    fLocal3 = fLocal18 + fLocal21;
    fLocal7 = fLocal18 - fLocal21;
    fLocal17 = fLocal16 + fLocal14;
    fLocal19 = fLocal14 + fLocal12;
    fLocal20 = fLocal12 + fLocal10;
    float fLocal22 = (fLocal17 - fLocal20) * 0.38268343f;
    float fLocal23 = fLocal17 * 0.5411961f + fLocal22;
    float fLocal24 = fLocal20 * 1.306563f + fLocal22;
    float fLocal25 = fLocal19 * 0.70710677f;
    float fLocal26 = fLocal10 + fLocal25;
    float fLocal27 = fLocal10 - fLocal25;
    *pArg6 = fLocal27 + fLocal23;
    *pArg4 = fLocal27 - fLocal23;
    *pArg2 = fLocal26 + fLocal24;
    *pArg8 = fLocal26 - fLocal24;
    *pArg1 = fLocal1;
    *pArg3 = fLocal3;
    *pArg5 = fLocal5;
    *pArg7 = fLocal7;
}
