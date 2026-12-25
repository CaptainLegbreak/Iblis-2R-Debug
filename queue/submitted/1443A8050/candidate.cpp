// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001443A8050
int sub_00000001443A8050(int* pArg1, int* pArg2)
{
    int nLocal1 = *pArg1 == 0 ? 1 : 0;
    int nLocal2 = *pArg2 == 0 ? 1 : 0;
    int nLocal3 = *pArg1 == *pArg2 ? 1 : 0;
    if (nLocal3 != 0 && nLocal1 != 0)
        return 4;
    if (nLocal3 != 0)
        return 3;
    if (nLocal2 != 0)
        return 2;
    if (nLocal1 != 0)
        return 1;
    return 0;
}
