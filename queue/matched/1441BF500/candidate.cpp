// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441BF500;
struct Object_1441BF500
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
};

extern "C" double cos(double);
extern "C" double sin(double);
extern "C" double floor(double);
extern "C" double log(double);
void* sub_0000000144153430(void*, int);   // 0x0000000144153430

// 0x00000001441BF500
int sub_00000001441BF500(void* pArg1, Object_1441BF500* pArg2, int nArg3)
{
    void* pLocal1 = sub_0000000144153430(pArg1, (int)((long long)(nArg3 / 4) << 2));
    void* pLocal2 = sub_0000000144153430(pArg1, (int)((long long)(nArg3 + nArg3 / 4) << 2));
    int nLocal3 = nArg3 >> 1;
    int nLocal4 = (int)(float)floor((double)((float)log((double)(float)nArg3) / (float)log(2.0) + 0.5f));
    pArg2->n04 = nLocal4;
    int nLocal5 = nLocal4;
    if (!pLocal1 || !pLocal2)
    {
        return -139;
    }
    pArg2->n00 = nArg3;
    pArg2->p08 = pLocal2;
    pArg2->p10 = pLocal1;
    int nLocal6 = 0;
    for (; nLocal6 < nArg3 / 4; ++nLocal6)
    {
        ((float*)pLocal2)[nLocal6 * 2] = (float)cos((double)(3.14159274f / (float)nArg3 * (float)(nLocal6 << 2)));
        ((float*)pLocal2)[nLocal6 * 2 + 1] = -(float)sin((double)(3.14159274f / (float)nArg3 * (float)(nLocal6 << 2)));
        ((float*)pLocal2)[nLocal3 + nLocal6 * 2] = (float)cos((double)(3.14159274f / (float)(nArg3 * 2) * (float)(nLocal6 * 2 + 1)));
        ((float*)pLocal2)[nLocal3 + nLocal6 * 2 + 1] = (float)sin((double)(3.14159274f / (float)(nArg3 * 2) * (float)(nLocal6 * 2 + 1)));
    }
    nLocal6 = 0;
    for (; nLocal6 < nArg3 / 8; ++nLocal6)
    {
        ((float*)pLocal2)[nArg3 + nLocal6 * 2] = (float)cos((double)(3.14159274f / (float)nArg3 * (float)(nLocal6 * 4 + 2))) * 0.5f;
        ((float*)pLocal2)[nArg3 + nLocal6 * 2 + 1] = -(float)sin((double)(3.14159274f / (float)nArg3 * (float)(nLocal6 * 4 + 2))) * 0.5f;
    }
    int nLocal7 = (1 << nLocal5 - 1) - 1;
    int nLocal8 = 1 << nLocal5 - 2;
    int nLocal9 = 0;
    for (; nLocal9 < nArg3 / 8; ++nLocal9)
    {
        int nLocal10 = 0;
        int nLocal11 = 0;
        for (; nLocal8 >> nLocal11; ++nLocal11)
        {
            if (nLocal8 >> nLocal11 & nLocal9)
            {
                nLocal10 |= 1 << nLocal11;
            }
        }
        ((int*)pLocal1)[nLocal9 * 2] = (~nLocal10 & nLocal7) - 1;
        ((int*)pLocal1)[nLocal9 * 2 + 1] = nLocal10;
    }
    pArg2->f18 = 4.0f / (float)nArg3;
    return 0;
}
