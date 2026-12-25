// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001443E6750
int sub_00000001443E6750(unsigned char* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = pArg1[nArg3 * nArg2 + nArg4];
    int nLocal2 = pArg1[nArg3 * nArg2 + nArg4 + nArg6];
    int nLocal3 = pArg1[(nArg3 + nArg5) * nArg2 + nArg4];
    int nLocal4 = pArg1[(nArg3 + nArg5) * nArg2 + nArg4 + nArg6];
    return (sub_0000000143AAECE0(nLocal1 - nLocal2) > sub_0000000143AAECE0(nLocal1 - nLocal3) ? sub_0000000143AAECE0(nLocal1 - nLocal2) : sub_0000000143AAECE0(nLocal1 - nLocal3)) > sub_0000000143AAECE0(nLocal1 - nLocal4) ? sub_0000000143AAECE0(nLocal1 - nLocal2) > sub_0000000143AAECE0(nLocal1 - nLocal3) ? sub_0000000143AAECE0(nLocal1 - nLocal2) : sub_0000000143AAECE0(nLocal1 - nLocal3) : sub_0000000143AAECE0(nLocal1 - nLocal4);
}
