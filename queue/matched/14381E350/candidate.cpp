// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014381E350
void sub_000000014381E350(int* pArg1, unsigned char* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0;
    for (int nLocal2 = nArg3; nLocal2 <= nArg4; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < nArg5; ++nLocal3)
        {
            if (pArg2[nLocal3] == nLocal2)
            {
                pArg1[nLocal3] = nLocal1;
                ++nLocal1;
            }
        }
        nLocal1 <<= 1;
    }
}
