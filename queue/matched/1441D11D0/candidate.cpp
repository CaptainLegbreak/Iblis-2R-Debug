// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

// 0x00000001441D11D0
int sub_00000001441D11D0(int* pArg1, int nArg2, float* pArg3)
{
    int nLocal1 = pArg1[-1];
    int nLocal2 = pArg1[-1] - pArg1[-2];
    int nLocal3 = nLocal2 - (pArg1[-2] - pArg1[-3]);
    int nLocal4 = nLocal3 - (pArg1[-2] - (pArg1[-3] << 1) + pArg1[-4]);
    unsigned int nLocal5 = 0;
    unsigned int nLocal6 = 0;
    unsigned int nLocal7 = 0;
    unsigned int nLocal8 = 0;
    unsigned int nLocal9 = 0;
    for (unsigned int nLocal10 = 0; nLocal10 < nArg2; ++nLocal10)
    {
        int nLocal11 = pArg1[(unsigned long long)nLocal10];
        nLocal5 += nLocal11 < 0 ? -nLocal11 : nLocal11;
        int nLocal12 = nLocal11;
        nLocal11 -= nLocal1;
        nLocal6 += nLocal11 < 0 ? -nLocal11 : nLocal11;
        nLocal1 = nLocal12;
        nLocal12 = nLocal11;
        nLocal11 -= nLocal2;
        nLocal7 += nLocal11 < 0 ? -nLocal11 : nLocal11;
        nLocal2 = nLocal12;
        nLocal12 = nLocal11;
        nLocal11 -= nLocal3;
        nLocal8 += nLocal11 < 0 ? -nLocal11 : nLocal11;
        nLocal3 = nLocal12;
        nLocal12 = nLocal11;
        nLocal11 -= nLocal4;
        nLocal9 += nLocal11 < 0 ? -nLocal11 : nLocal11;
        nLocal4 = nLocal12;
    }
    int nLocal13;
    if (nLocal5 < (((nLocal6 < nLocal7 ? nLocal6 : nLocal7) < nLocal8 ? nLocal6 < nLocal7 ? nLocal6 : nLocal7 : nLocal8) < nLocal9 ? (nLocal6 < nLocal7 ? nLocal6 : nLocal7) < nLocal8 ? nLocal6 < nLocal7 ? nLocal6 : nLocal7 : nLocal8 : nLocal9))
        nLocal13 = 0;
    else if (nLocal6 < ((nLocal7 < nLocal8 ? nLocal7 : nLocal8) < nLocal9 ? nLocal7 < nLocal8 ? nLocal7 : nLocal8 : nLocal9))
        nLocal13 = 1;
    else if (nLocal7 < (nLocal8 < nLocal9 ? nLocal8 : nLocal9))
        nLocal13 = 2;
    else if (nLocal8 < nLocal9)
        nLocal13 = 3;
    else
        nLocal13 = 4;
    pArg3[0] = (float)(nLocal5 > 0 ? log(0.6931471805599453 * (double)nLocal5 / (double)(unsigned int)nArg2) / 0.6931471805599453 : 0.0);
    pArg3[1] = (float)(nLocal6 > 0 ? log(0.6931471805599453 * (double)nLocal6 / (double)(unsigned int)nArg2) / 0.6931471805599453 : 0.0);
    pArg3[2] = (float)(nLocal7 > 0 ? log(0.6931471805599453 * (double)nLocal7 / (double)(unsigned int)nArg2) / 0.6931471805599453 : 0.0);
    pArg3[3] = (float)(nLocal8 > 0 ? log(0.6931471805599453 * (double)nLocal8 / (double)(unsigned int)nArg2) / 0.6931471805599453 : 0.0);
    pArg3[4] = (float)(nLocal9 > 0 ? log(0.6931471805599453 * (double)nLocal9 / (double)(unsigned int)nArg2) / 0.6931471805599453 : 0.0);
    return nLocal13;
}
