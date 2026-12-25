// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" double log(double);

// 0x00000001441D1880
int sub_00000001441D1880(void* pArg1, unsigned int nArg2, void* pArg3)
{
    int nLocal2 = ((int*)pArg1)[-1];
    int nLocal3 = ((int*)pArg1)[-1] - ((int*)pArg1)[-2];
    int nLocal4 = nLocal3 - (((int*)pArg1)[-2] - ((int*)pArg1)[-3]);
    int nLocal5 = nLocal4 - (((int*)pArg1)[-2] - (((int*)pArg1)[-3] << 1) + ((int*)pArg1)[-4]);
    void* pLocal6 = 0;
    void* pLocal7 = 0;
    void* pLocal8 = 0;
    void* pLocal9 = 0;
    void* pLocal10 = 0;
    unsigned int nLocal11 = 0;
    for (; nLocal11 < nArg2; ++nLocal11)
    {
        int nLocal12 = ((int*)pArg1)[nLocal11];
        pLocal6 = &((char*)pLocal6)[(unsigned int)(nLocal12 < 0 ? -nLocal12 : nLocal12)];
        int nLocal13 = nLocal12;
        nLocal12 -= nLocal2;
        pLocal7 = &((char*)pLocal7)[(unsigned int)(nLocal12 < 0 ? -nLocal12 : nLocal12)];
        nLocal2 = nLocal13;
        nLocal13 = nLocal12;
        nLocal12 -= nLocal3;
        pLocal8 = &((char*)pLocal8)[(unsigned int)(nLocal12 < 0 ? -nLocal12 : nLocal12)];
        nLocal3 = nLocal13;
        nLocal13 = nLocal12;
        nLocal12 -= nLocal4;
        pLocal9 = &((char*)pLocal9)[(unsigned int)(nLocal12 < 0 ? -nLocal12 : nLocal12)];
        nLocal4 = nLocal13;
        nLocal13 = nLocal12;
        nLocal12 -= nLocal5;
        pLocal10 = &((char*)pLocal10)[(unsigned int)(nLocal12 < 0 ? -nLocal12 : nLocal12)];
        nLocal5 = nLocal13;
    }
    int nLocal1;
    if (pLocal6 < (((pLocal7 < pLocal8 ? pLocal7 : pLocal8) < pLocal9 ? (pLocal7 < pLocal8 ? pLocal7 : pLocal8) : pLocal9) < pLocal10 ? ((pLocal7 < pLocal8 ? pLocal7 : pLocal8) < pLocal9 ? (pLocal7 < pLocal8 ? pLocal7 : pLocal8) : pLocal9) : pLocal10))
    {
        nLocal1 = 0;
    }
    else
    {
        if (pLocal7 < ((pLocal8 < pLocal9 ? pLocal8 : pLocal9) < pLocal10 ? (pLocal8 < pLocal9 ? pLocal8 : pLocal9) : pLocal10))
        {
            nLocal1 = 1;
        }
        else
        {
            if (pLocal8 < (pLocal9 < pLocal10 ? pLocal9 : pLocal10))
            {
                nLocal1 = 2;
            }
            else
            {
                if (pLocal9 < pLocal10)
                {
                    nLocal1 = 3;
                }
                else
                {
                    nLocal1 = 4;
                }
            }
        }
    }
    ((float*)pArg3)[0] = (float)(pLocal6 > (void*)0 ? log(0.6931471805599453 * (double)(long long)pLocal6 / (double)nArg2) / 0.6931471805599453 : 0.0f);
    ((float*)pArg3)[1] = (float)(pLocal7 > (void*)0 ? log(0.6931471805599453 * (double)(long long)pLocal7 / (double)nArg2) / 0.6931471805599453 : 0.0f);
    ((float*)pArg3)[2] = (float)(pLocal8 > (void*)0 ? log(0.6931471805599453 * (double)(long long)pLocal8 / (double)nArg2) / 0.6931471805599453 : 0.0f);
    ((float*)pArg3)[3] = (float)(pLocal9 > (void*)0 ? log(0.6931471805599453 * (double)(long long)pLocal9 / (double)nArg2) / 0.6931471805599453 : 0.0f);
    ((float*)pArg3)[4] = (float)(pLocal10 > (void*)0 ? log(0.6931471805599453 * (double)(long long)pLocal10 / (double)nArg2) / 0.6931471805599453 : 0.0f);
    return nLocal1;
}
