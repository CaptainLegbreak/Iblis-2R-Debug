// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" float cosf(float);

// 0x0000000143875A30
void sub_0000000143875A30(void* pArg1)
{
    float fLocal1 = 0.5f * cosf(0.78539753f);
    float fLocal2 = 0.5f * cosf(0.196349382f);
    float fLocal3 = 0.5f * cosf(0.392698765f);
    float fLocal4 = 0.5f * cosf(0.589048147f);
    float fLocal5 = 0.5f * cosf(0.981746912f);
    float fLocal6 = 0.5f * cosf(1.17809629f);
    float fLocal7 = 0.5f * cosf(1.37444568f);
    void* pLocal8 = 0;
    int nLocal9 = 0;
    float aLocal10[4];
    float aLocal11[4];
    float aLocal12[4];
    float aLocal13[4];
    for (; nLocal9 < 7; ++nLocal9)
    {
        pLocal8 = (int*)pArg1 + (nLocal9 << 3);
        aLocal10[0] = fLocal3 * ((float*)pLocal8)[2];
        aLocal10[1] = fLocal6 * ((float*)pLocal8)[2];
        aLocal10[2] = fLocal3 * ((float*)pLocal8)[6];
        aLocal10[3] = fLocal6 * ((float*)pLocal8)[6];
        aLocal11[0] = fLocal2 * ((float*)pLocal8)[1] + fLocal4 * ((float*)pLocal8)[3] + fLocal5 * ((float*)pLocal8)[5] + fLocal7 * ((float*)pLocal8)[7];
        aLocal11[1] = fLocal4 * ((float*)pLocal8)[1] - fLocal7 * ((float*)pLocal8)[3] - fLocal2 * ((float*)pLocal8)[5] - fLocal5 * ((float*)pLocal8)[7];
        aLocal11[2] = fLocal5 * ((float*)pLocal8)[1] - fLocal2 * ((float*)pLocal8)[3] + fLocal7 * ((float*)pLocal8)[5] + fLocal4 * ((float*)pLocal8)[7];
        aLocal11[3] = fLocal7 * ((float*)pLocal8)[1] - fLocal5 * ((float*)pLocal8)[3] + fLocal4 * ((float*)pLocal8)[5] - fLocal2 * ((float*)pLocal8)[7];
        aLocal12[0] = fLocal1 * (((float*)pLocal8)[0] + ((float*)pLocal8)[4]);
        aLocal12[3] = fLocal1 * (((float*)pLocal8)[0] - ((float*)pLocal8)[4]);
        aLocal12[1] = aLocal10[0] + aLocal10[3];
        aLocal12[2] = aLocal10[1] - aLocal10[2];
        aLocal13[0] = aLocal12[0] + aLocal12[1];
        aLocal13[1] = aLocal12[3] + aLocal12[2];
        aLocal13[2] = aLocal12[3] - aLocal12[2];
        aLocal13[3] = aLocal12[0] - aLocal12[1];
        ((float*)pLocal8)[0] = aLocal13[0] + aLocal11[0];
        ((float*)pLocal8)[1] = aLocal13[1] + aLocal11[1];
        ((float*)pLocal8)[2] = aLocal13[2] + aLocal11[2];
        ((float*)pLocal8)[3] = aLocal13[3] + aLocal11[3];
        ((float*)pLocal8)[4] = aLocal13[3] - aLocal11[3];
        ((float*)pLocal8)[5] = aLocal13[2] - aLocal11[2];
        ((float*)pLocal8)[6] = aLocal13[1] - aLocal11[1];
        ((float*)pLocal8)[7] = aLocal13[0] - aLocal11[0];
    }
    int nLocal14 = 0;
    for (; nLocal14 < 8; ++nLocal14)
    {
        aLocal10[0] = fLocal3 * ((float*)pArg1)[nLocal14 + 16];
        aLocal10[1] = fLocal6 * ((float*)pArg1)[nLocal14 + 16];
        aLocal10[2] = fLocal3 * ((float*)pArg1)[nLocal14 + 48];
        aLocal10[3] = fLocal6 * ((float*)pArg1)[nLocal14 + 48];
        aLocal11[0] = fLocal2 * ((float*)pArg1)[nLocal14 + 8] + fLocal4 * ((float*)pArg1)[nLocal14 + 24] + fLocal5 * ((float*)pArg1)[nLocal14 + 40] + fLocal7 * ((float*)pArg1)[nLocal14 + 56];
        aLocal11[1] = fLocal4 * ((float*)pArg1)[nLocal14 + 8] - fLocal7 * ((float*)pArg1)[nLocal14 + 24] - fLocal2 * ((float*)pArg1)[nLocal14 + 40] - fLocal5 * ((float*)pArg1)[nLocal14 + 56];
        aLocal11[2] = fLocal5 * ((float*)pArg1)[nLocal14 + 8] - fLocal2 * ((float*)pArg1)[nLocal14 + 24] + fLocal7 * ((float*)pArg1)[nLocal14 + 40] + fLocal4 * ((float*)pArg1)[nLocal14 + 56];
        aLocal11[3] = fLocal7 * ((float*)pArg1)[nLocal14 + 8] - fLocal5 * ((float*)pArg1)[nLocal14 + 24] + fLocal4 * ((float*)pArg1)[nLocal14 + 40] - fLocal2 * ((float*)pArg1)[nLocal14 + 56];
        aLocal12[0] = fLocal1 * (((float*)pArg1)[nLocal14] + ((float*)pArg1)[nLocal14 + 32]);
        aLocal12[3] = fLocal1 * (((float*)pArg1)[nLocal14] - ((float*)pArg1)[nLocal14 + 32]);
        aLocal12[1] = aLocal10[0] + aLocal10[3];
        aLocal12[2] = aLocal10[1] - aLocal10[2];
        aLocal13[0] = aLocal12[0] + aLocal12[1];
        aLocal13[1] = aLocal12[3] + aLocal12[2];
        aLocal13[2] = aLocal12[3] - aLocal12[2];
        aLocal13[3] = aLocal12[0] - aLocal12[1];
        ((float*)pArg1)[nLocal14] = aLocal13[0] + aLocal11[0];
        ((float*)pArg1)[nLocal14 + 8] = aLocal13[1] + aLocal11[1];
        ((float*)pArg1)[nLocal14 + 16] = aLocal13[2] + aLocal11[2];
        ((float*)pArg1)[nLocal14 + 24] = aLocal13[3] + aLocal11[3];
        ((float*)pArg1)[nLocal14 + 32] = aLocal13[3] - aLocal11[3];
        ((float*)pArg1)[nLocal14 + 40] = aLocal13[2] - aLocal11[2];
        ((float*)pArg1)[nLocal14 + 48] = aLocal13[1] - aLocal11[1];
        ((float*)pArg1)[nLocal14 + 56] = aLocal13[0] - aLocal11[0];
    }
}
