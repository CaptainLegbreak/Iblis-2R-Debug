// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149AF3F40[];   // 0x0000000149AF3F40
bool sub_000000014381A840(unsigned int, unsigned int, void*, void*, int, void*);   // 0x000000014381A840

// 0x000000014381B680
void sub_000000014381B680(int* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int* pArg8)
{
    int nLocal1 = nArg6 - nArg5 + 1;
    if (nLocal1 < 2)
        return;
    int nLocal2 = 0;
    while (g_0000000149AF3F40[nLocal2] < nLocal1)
    {
        ++nLocal2;
    }
    --nLocal2;
    for (; nLocal2 >= 0; --nLocal2)
    {
        int nLocal3 = g_0000000149AF3F40[nLocal2];
        int nLocal4 = nArg5 + nLocal3;
        while (true)
        {
            if (nLocal4 > nArg6)
                break;
            int nLocal5 = pArg1[nLocal4];
            int nLocal6 = nLocal4;
            while (sub_000000014381A840(pArg1[nLocal6 - nLocal3] + nArg7, nLocal5 + nArg7, pArg2, pArg3, nArg4, pArg8))
            {
                pArg1[nLocal6] = pArg1[nLocal6 - nLocal3];
                nLocal6 -= nLocal3;
                if (nLocal6 <= nArg5 + nLocal3 - 1)
                    break;
            }
            pArg1[nLocal6] = nLocal5;
            ++nLocal4;
            if (nLocal4 > nArg6)
                break;
            nLocal5 = pArg1[nLocal4];
            nLocal6 = nLocal4;
            while (sub_000000014381A840(pArg1[nLocal6 - nLocal3] + nArg7, nLocal5 + nArg7, pArg2, pArg3, nArg4, pArg8))
            {
                pArg1[nLocal6] = pArg1[nLocal6 - nLocal3];
                nLocal6 -= nLocal3;
                if (nLocal6 <= nArg5 + nLocal3 - 1)
                    break;
            }
            pArg1[nLocal6] = nLocal5;
            ++nLocal4;
            if (nLocal4 > nArg6)
                break;
            nLocal5 = pArg1[nLocal4];
            nLocal6 = nLocal4;
            while (sub_000000014381A840(pArg1[nLocal6 - nLocal3] + nArg7, nLocal5 + nArg7, pArg2, pArg3, nArg4, pArg8))
            {
                pArg1[nLocal6] = pArg1[nLocal6 - nLocal3];
                nLocal6 -= nLocal3;
                if (nLocal6 <= nArg5 + nLocal3 - 1)
                    break;
            }
            pArg1[nLocal6] = nLocal5;
            ++nLocal4;
            if (*pArg8 < 0)
                return;
        }
    }
}
