// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442DFD10
void sub_00000001442DFD10(short nArg1, unsigned char* pArg2, int nArg3, unsigned char* pArg4, int nArg5)
{
    int nLocal1 = nArg1 + 4 >> 3;
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < 4; ++nLocal3)
        {
            int nLocal4 = nLocal1 + pArg2[nLocal3];
            if (nLocal4 < 0)
                nLocal4 = 0;
            if (nLocal4 > 255)
                nLocal4 = 255;
            pArg4[nLocal3] = (unsigned char)nLocal4;
        }
        pArg4 = (unsigned char*)((long long)pArg4 + (long long)nArg5);
        pArg2 = (unsigned char*)((long long)pArg2 + (long long)nArg3);
    }
}
