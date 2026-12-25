// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441D4220;
struct Object_1441D4220_1;
struct Object_1441D4220
{
    unsigned int n00;                   // 0x00
};
struct Object_1441D4220_1
{
    long long _unk0x00[16];
};


// 0x00000001441D4220
void sub_00000001441D4220(void* pArg1, Object_1441D4220* pArg2, void* pArg3, void* pArg4)
{
    double fLocal1 = (double)((float*)pArg1)[0];
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg2->n00; ++nLocal2)
    {
        double fLocal3 = (double)(-((float*)pArg1)[nLocal2 + 1]);
        unsigned int nLocal4 = 0;
        double aLocal5[32];
        for (; nLocal4 < nLocal2; ++nLocal4)
        {
            fLocal3 -= aLocal5[nLocal4] * (double)((float*)pArg1)[nLocal2 - nLocal4];
        }
        fLocal3 = fLocal3 / fLocal1;
        aLocal5[nLocal2] = fLocal3;
        nLocal4 = 0;
        for (; nLocal4 < nLocal2 >> 1; ++nLocal4)
        {
            double fLocal6 = aLocal5[nLocal4];
            aLocal5[nLocal4] += fLocal3 * aLocal5[nLocal2 - 1 - nLocal4];
            aLocal5[nLocal2 - 1 - nLocal4] += fLocal3 * fLocal6;
        }
        if (nLocal2 & 1)
        {
            aLocal5[nLocal4] += aLocal5[nLocal4] * fLocal3;
        }
        fLocal1 *= 1.0 - fLocal3 * fLocal3;
        nLocal4 = 0;
        for (; nLocal4 <= nLocal2; ++nLocal4)
        {
            ((float*)(&((Object_1441D4220_1*)pArg3)[nLocal2]))[nLocal4] = (float)(-aLocal5[nLocal4]);
        }
        ((double*)pArg4)[nLocal2] = fLocal1;
        if (fLocal1 == 0.0)
        {
            pArg2->n00 = nLocal2 + 1;
            break;
        }
    }
}
