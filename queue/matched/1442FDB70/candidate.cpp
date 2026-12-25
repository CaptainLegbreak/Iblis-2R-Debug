// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442FDB70
void sub_00000001442FDB70(short* pArg1, unsigned char* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg4 >> 1;
    for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
    {
        pArg1[nLocal2] = 0;
        for (int nLocal3 = 0; nLocal3 < nArg4; ++nLocal3)
        {
            pArg1[nLocal2] += pArg2[nLocal3 * nArg3];
        }
        pArg1[nLocal2] = (short)(pArg1[nLocal2] / nLocal1);
        ++pArg2;
    }
}
