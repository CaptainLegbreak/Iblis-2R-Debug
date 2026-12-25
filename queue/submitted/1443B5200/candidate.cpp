// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001443B5190(int, int);   // 0x00000001443B5190
int sub_00000001443B51C0(int, int, int);   // 0x00000001443B51C0

// 0x00000001443B5200
int sub_00000001443B5200(unsigned char nArg1, int* pArg2, unsigned int nArg3, int nArg4)
{
    bool bLocal1 = sub_00000001443B5190(pArg2[0], pArg2[1]);
    unsigned int nLocal2 = pArg2[0] + pArg2[1] < nArg3 ? pArg2[0] + pArg2[1] : nArg3;
    int nLocal3 = nArg4 * nLocal2 / nArg3;
    return sub_00000001443B51C0(nArg1, bLocal1, nLocal3);
}
