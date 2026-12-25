// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014055B490(void*);   // 0x000000014055B490
void sub_00000001415D56A0(void*, void*, void*, void*, void*);   // 0x00000001415D56A0

// 0x00000001415D5D00
void sub_00000001415D5D00(short* pArg1, short* pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        short nLocal1 = *(short*)sub_000000014055B490(pArg2);
        *pArg2 = *(short*)sub_000000014055B490(pArg1);
        sub_00000001415D56A0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_000000014055B490(&nLocal1), pArg3);
    }
}
