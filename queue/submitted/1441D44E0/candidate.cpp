// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441D44E0;
struct Object_1441D44E0
{
    int n00;                            // 0x00
};

extern int g_0000000148A23ADC;   // 0x0000000148A23ADC
double fabs(double);   // 0x0000000143AB2F50
extern "C" double frexp(double, int*);
int sub_00000001441D3FF0(double);   // 0x00000001441D3FF0

// 0x00000001441D44E0
int sub_00000001441D44E0(void* pArg1, unsigned int nArg2, int nArg3, void* pArg4, Object_1441D44E0* pArg5)
{
    --nArg3;
    int nLocal1 = 1 << nArg3;
    int nLocal2 = -nLocal1;
    --nLocal1;
    double fLocal3 = 0.0f;
    unsigned int nLocal4 = 0;
    for (; nLocal4 < nArg2; ++nLocal4)
    {
        double fLocal5 = fabs((double)((float*)pArg1)[nLocal4]);
        if (fLocal5 > fLocal3)
        {
            fLocal3 = fLocal5;
        }
    }
    if (0.0f >= fLocal3)
    {
        return 2;
    }
    else
    {
        int nLocal6 = (1 << g_0000000148A23ADC - 1) - 1;
        int nLocal7 = -nLocal6 - 1;
        int nLocal8;
        frexp(fLocal3, &nLocal8);
        --nLocal8;
        pArg5->n00 = nArg3 - nLocal8 - 1;
        if (pArg5->n00 > nLocal6)
        {
            pArg5->n00 = nLocal6;
        }
        else
        {
            if (pArg5->n00 < nLocal7)
            {
                return 1;
            }
        }
    }
    if (pArg5->n00 >= 0)
    {
        double fLocal9 = 0.0f;
        nLocal4 = 0;
        for (; nLocal4 < nArg2; ++nLocal4)
        {
            fLocal9 += (double)(((float*)pArg1)[nLocal4] * (float)(1 << pArg5->n00));
            int nLocal10 = sub_00000001441D3FF0(fLocal9);
            if (nLocal10 > nLocal1)
            {
                nLocal10 = nLocal1;
            }
            else
            {
                if (nLocal10 < nLocal2)
                {
                    nLocal10 = nLocal2;
                }
            }
            fLocal9 -= (double)nLocal10;
            ((int*)pArg4)[nLocal4] = nLocal10;
        }
    }
    else
    {
        int nLocal11 = -pArg5->n00;
        double fLocal12 = 0.0f;
        nLocal4 = 0;
        for (; nLocal4 < nArg2; ++nLocal4)
        {
            fLocal12 += (double)(((float*)pArg1)[nLocal4] / (float)(1 << nLocal11));
            int nLocal13 = sub_00000001441D3FF0(fLocal12);
            if (nLocal13 > nLocal1)
            {
                nLocal13 = nLocal1;
            }
            else
            {
                if (nLocal13 < nLocal2)
                {
                    nLocal13 = nLocal2;
                }
            }
            fLocal12 -= (double)nLocal13;
            ((int*)pArg4)[nLocal4] = nLocal13;
        }
        pArg5->n00 = 0;
    }
    return 0;
}
