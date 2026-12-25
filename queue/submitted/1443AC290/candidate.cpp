// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001443B1430(void*, int);   // 0x00000001443B1430

// 0x00000001443AC290
int sub_00000001443AC290(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (int nLocal2 = nArg2 - 1; nLocal2 >= 0; --nLocal2)
    {
        nLocal1 |= sub_00000001443B1430(pArg1, 128) << nLocal2;
    }
    return nLocal1;
}
