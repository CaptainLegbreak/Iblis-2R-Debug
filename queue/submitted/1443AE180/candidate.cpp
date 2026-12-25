// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001443AC290(void*, int);   // 0x00000001443AC290
int sub_00000001443B1430(void*, int);   // 0x00000001443B1430

// 0x00000001443AE180
int sub_00000001443AE180(void* pArg1, int nArg2, int* pArg3)
{
    int nLocal1 = 0;
    if (sub_00000001443B1430(pArg1, 128))
    {
        nLocal1 = sub_00000001443AC290(pArg1, 4);
        if (sub_00000001443B1430(pArg1, 128))
            nLocal1 = -nLocal1;
    }
    if (nLocal1 != nArg2)
        *pArg3 = 1;
    return nLocal1;
}
