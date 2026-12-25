// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001419746B0
void sub_00000001419746B0(int* pArg1, int nArg2)
{
    if (nArg2 == 0)
        return;
    if (nArg2 == 1)
    {
        pArg1[0] = 0;
        return;
    }
    pArg1[0] += pArg1[1];
    int nLocal1 = 0;
    int nLocal2 = 2;
    int nLocal3 = 1;
    for (; nLocal3 < nArg2 - 1; ++nLocal3)
    {
        if (nLocal2 >= nArg2 || pArg1[nLocal1] < pArg1[nLocal2])
        {
            pArg1[nLocal3] = pArg1[nLocal1];
            pArg1[nLocal1] = nLocal3;
            ++nLocal1;
        }
        else
        {
            int nLocal4 = pArg1[nLocal2];
            ++nLocal2;
            pArg1[nLocal3] = nLocal4;
        }
        if (nLocal2 >= nArg2 || nLocal1 < nLocal3 && pArg1[nLocal1] < pArg1[nLocal2])
        {
            pArg1[nLocal3] += pArg1[nLocal1];
            pArg1[nLocal1] = nLocal3;
            ++nLocal1;
        }
        else
        {
            int nLocal5 = pArg1[nLocal2];
            ++nLocal2;
            pArg1[nLocal3] += nLocal5;
        }
    }
    pArg1[nArg2 - 2] = 0;
    nLocal3 = nArg2 - 3;
    for (; nLocal3 >= 0; --nLocal3)
    {
        pArg1[nLocal3] = pArg1[pArg1[nLocal3]] + 1;
    }
    int nLocal6 = 1;
    int nLocal7 = 0;
    int nLocal8 = nLocal7;
    nLocal1 = nArg2 - 2;
    nLocal3 = nArg2 - 1;
    while (nLocal6 > 0)
    {
        while (nLocal1 >= 0 && pArg1[nLocal1] == nLocal7)
        {
            ++nLocal8;
            --nLocal1;
        }
        while (nLocal6 > nLocal8)
        {
            pArg1[nLocal3] = nLocal7;
            --nLocal3;
            --nLocal6;
        }
        nLocal6 = nLocal8 << 1;
        ++nLocal7;
        nLocal8 = 0;
    }
}
