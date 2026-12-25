// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014055B490(void*);   // 0x000000014055B490
bool sub_00000001415D6720(void**, unsigned short, unsigned short);   // 0x00000001415D6720

// 0x00000001415D5460
void sub_00000001415D5460(short* pArg1, long long nArg2, long long nArg3, short* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_00000001415D6720(&pArg5, pArg1[nLocal1], *pArg4))
            break;
        pArg1[nArg3] = *(short*)sub_000000014055B490(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(short*)sub_000000014055B490(pArg4);
}
