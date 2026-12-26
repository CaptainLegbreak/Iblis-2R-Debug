// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441B9950;
struct Object_1441BD540;
struct Object_1441BD540_1;
struct Object_1441BD540
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
    int n40;                            // 0x40
};
struct Object_1441BD540_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x504];
    float a514[64];
    float a614[1];
};

extern "C" void* memset(void*, int, unsigned long long);
double fabs(double);   // 0x0000000143AB2F50
extern "C" double floor(double);
void* sub_00000001441B9950(void*, Object_1441B9950*, int);   // 0x00000001441B9950

// 0x00000001441BD540
void* sub_00000001441BD540(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    Object_1441BD540* pLocal2 = (Object_1441BD540*)pArg3;
    Object_1441BD540_1* pLocal3 = (Object_1441BD540_1*)pLocal2->p00;
    int nLocal4 = pLocal3->n08;
    int nLocal5 = pLocal3->n0C;
    int nLocal6 = pLocal3->n04 - pLocal3->n00;
    int nLocal7 = nLocal6 / nLocal4;
    void* pLocal1 = sub_00000001441B9950(pArg1, (Object_1441B9950*)pArg2, (int)((long long)nArg5 << 3));
    float fLocal8 = 100.0f / (float)nLocal4;
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal9 = 0;
    for (; nLocal9 < nArg5; ++nLocal9)
    {
        ((long long*)pLocal1)[nLocal9] = (long long)sub_00000001441B9950(pArg1, (Object_1441B9950*)pArg2, (int)((long long)(nLocal6 / nLocal4) << 2));
        if (!((long long*)pLocal1)[nLocal9])
        {
            return 0;
        }
        memset((void*)((long long*)pLocal1)[nLocal9], 0, (long long)(nLocal6 / nLocal4) << 2);
    }
    nLocal9 = 0;
    for (; nLocal9 < nLocal7; ++nLocal9)
    {
        int nLocal10 = nLocal9 * nLocal4 + pLocal3->n00;
        int nLocal11 = 0;
        for (; nLocal11 < nArg5; ++nLocal11)
        {
            float fLocal12 = 0.0f;
            float fLocal13 = 0.0f;
            int nLocal14 = 0;
            for (; nLocal14 < nLocal4; ++nLocal14)
            {
                if ((float)fabs((double)((float*)((void*)((long long*)pArg4)[nLocal11]))[nLocal10 + nLocal14]) > fLocal12)
                {
                    fLocal12 = (float)fabs((double)((float*)((void*)((long long*)pArg4)[nLocal11]))[nLocal10 + nLocal14]);
                }
                fLocal13 += (float)fabs((double)(float)floor((double)(((float*)((void*)((long long*)pArg4)[nLocal11]))[nLocal10 + nLocal14] + 0.5f)));
            }
            fLocal13 *= fLocal8;
            nLocal14 = 0;
            for (; nLocal14 < nLocal5 - 1; ++nLocal14)
            {
                if (pLocal3->a514[nLocal14] >= fLocal12 && (0.0f > pLocal3->a614[nLocal14] || (float)(int)fLocal13 < pLocal3->a614[nLocal14]))
                {
                    break;
                }
            }
            ((int*)((void*)((long long*)pLocal1)[nLocal11]))[nLocal9] = nLocal14;
        }
    }
    ++pLocal2->n40;
    return pLocal1;
}
