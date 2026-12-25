// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442D2ED0
void sub_00000001442D2ED0(int* pArg1, int* pArg2, int nArg3)
{
    for (int nLocal1 = 1; nLocal1 <= nArg3 - 1; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
        {
            if (pArg1[nLocal2] > pArg1[nLocal1])
            {
                int nLocal3 = pArg1[nLocal1];
                int nLocal4 = pArg2[nLocal1];
                for (int nLocal5 = nLocal1; nLocal5 > nLocal2; --nLocal5)
                {
                    pArg1[nLocal5] = pArg1[nLocal5 - 1];
                    pArg2[nLocal5] = pArg2[nLocal5 - 1];
                }
                pArg1[nLocal2] = nLocal3;
                pArg2[nLocal2] = nLocal4;
            }
        }
    }
}
