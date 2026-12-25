// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442D2DF0
void sub_00000001442D2DF0(int* pArg1, int nArg2)
{
    for (int nLocal1 = 1; nLocal1 <= nArg2 - 1; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
        {
            if (pArg1[nLocal2] > pArg1[nLocal1])
            {
                int nLocal3 = pArg1[nLocal1];
                for (int nLocal4 = nLocal1; nLocal4 > nLocal2; --nLocal4)
                {
                    pArg1[nLocal4] = pArg1[nLocal4 - 1];
                }
                pArg1[nLocal2] = nLocal3;
            }
        }
    }
}
