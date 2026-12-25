// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143275DA0;
struct Object_143275DA0
{
    char _unk0x00[0x110];
    int n110;                               // 0x110
    int n114;                               // 0x114
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    char _unk0x120[0x28];
    int n148;                               // 0x148
    int n14C;                               // 0x14C
};

void sub_0000000143275DA0(Object_143275DA0*, int, int);   // 0x0000000143275DA0

// 0x0000000143275EB0
void sub_0000000143275EB0(Object_143275DA0* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = pArg1->n14C >> 8;
    int nLocal2 = nArg3 >> 8;
    if (nLocal1 >= pArg1->n114 && nLocal2 >= pArg1->n114 || nLocal1 < pArg1->n110 && nLocal2 < pArg1->n110)
    {
    }
    else
    {
        int nLocal3 = pArg1->n148 >> 8;
        int nLocal4 = nArg2 >> 8;
        int nLocal5 = pArg1->n148 - nLocal3 * 256;
        int nLocal6 = pArg1->n14C - nLocal1 * 256;
        int nLocal7 = nArg2 - pArg1->n148;
        int nLocal8 = nArg3 - pArg1->n14C;
        int nLocal9;
        int nLocal10;
        if (nLocal3 == nLocal4 && nLocal1 == nLocal2)
        {
        }
        else if (nLocal8 == 0)
        {
            nLocal3 = nLocal4;
            sub_0000000143275DA0(pArg1, nLocal3, nLocal1);
        }
        else if (nLocal7 == 0)
        {
            if (nLocal8 > 0)
            {
                do
                {
                    nLocal10 = 256;
                    pArg1->n11C = nLocal10 - nLocal6 + pArg1->n11C;
                    pArg1->n118 = (nLocal10 - nLocal6) * nLocal5 * 2 + pArg1->n118;
                    nLocal6 = 0;
                    ++nLocal1;
                    sub_0000000143275DA0(pArg1, nLocal3, nLocal1);
                } while (nLocal1 != nLocal2);
            }
            else
            {
                do
                {
                    nLocal10 = 0;
                    pArg1->n11C = nLocal10 - nLocal6 + pArg1->n11C;
                    pArg1->n118 = (nLocal10 - nLocal6) * nLocal5 * 2 + pArg1->n118;
                    nLocal6 = 256;
                    --nLocal1;
                    sub_0000000143275DA0(pArg1, nLocal3, nLocal1);
                } while (nLocal1 != nLocal2);
            }
        }
        else
        {
            int nLocal11 = nLocal7 * nLocal6 - nLocal8 * nLocal5;
            int nLocal12 = nLocal3 != nLocal4 ? 0xFFFFFF / nLocal7 : 0;
            int nLocal13 = nLocal1 != nLocal2 ? 0xFFFFFF / nLocal8 : 0;
            do
            {
                if (nLocal11 <= 0 && nLocal11 - nLocal7 * 256 > 0)
                {
                    nLocal9 = 0;
                    nLocal10 = (unsigned int)(-nLocal11 * -nLocal12) >> 24;
                    nLocal11 -= nLocal8 * 256;
                    pArg1->n11C = nLocal10 - nLocal6 + pArg1->n11C;
                    pArg1->n118 = (nLocal10 - nLocal6) * (nLocal5 + nLocal9) + pArg1->n118;
                    nLocal5 = 256;
                    nLocal6 = nLocal10;
                    --nLocal3;
                }
                else if (nLocal11 - nLocal7 * 256 <= 0 && nLocal11 - nLocal7 * 256 + nLocal8 * 256 > 0)
                {
                    nLocal11 -= nLocal7 * 256;
                    nLocal9 = (unsigned int)(-nLocal11 * nLocal13) >> 24;
                    nLocal10 = 256;
                    pArg1->n11C = nLocal10 - nLocal6 + pArg1->n11C;
                    pArg1->n118 = (nLocal10 - nLocal6) * (nLocal5 + nLocal9) + pArg1->n118;
                    nLocal5 = nLocal9;
                    nLocal6 = 0;
                    ++nLocal1;
                }
                else if (nLocal11 - nLocal7 * 256 + nLocal8 * 256 <= 0 && nLocal11 + nLocal8 * 256 >= 0)
                {
                    nLocal11 += nLocal8 * 256;
                    nLocal9 = 256;
                    nLocal10 = (unsigned int)(nLocal11 * nLocal12) >> 24;
                    pArg1->n11C = nLocal10 - nLocal6 + pArg1->n11C;
                    pArg1->n118 = (nLocal10 - nLocal6) * (nLocal5 + nLocal9) + pArg1->n118;
                    nLocal5 = 0;
                    nLocal6 = nLocal10;
                    ++nLocal3;
                }
                else
                {
                    nLocal9 = (unsigned int)(nLocal11 * -nLocal13) >> 24;
                    nLocal10 = 0;
                    nLocal11 += nLocal7 * 256;
                    pArg1->n11C = nLocal10 - nLocal6 + pArg1->n11C;
                    pArg1->n118 = (nLocal10 - nLocal6) * (nLocal5 + nLocal9) + pArg1->n118;
                    nLocal5 = nLocal9;
                    nLocal6 = 256;
                    --nLocal1;
                }
                sub_0000000143275DA0(pArg1, nLocal3, nLocal1);
            } while (nLocal3 != nLocal4 || nLocal1 != nLocal2);
        }
        nLocal9 = nArg2 - nLocal4 * 256;
        nLocal10 = nArg3 - nLocal2 * 256;
        pArg1->n11C = nLocal10 - nLocal6 + pArg1->n11C;
        pArg1->n118 = (nLocal10 - nLocal6) * (nLocal5 + nLocal9) + pArg1->n118;
    }
    pArg1->n148 = nArg2;
    pArg1->n14C = nArg3;
}
