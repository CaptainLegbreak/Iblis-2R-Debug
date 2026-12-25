// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001442FDD80
int sub_00000001442FDD80(short* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < nArg2; ++nLocal2)
    {
        nLocal1 += sub_0000000143AAECE0(pArg1[nLocal2]);
    }
    return nLocal1;
}
