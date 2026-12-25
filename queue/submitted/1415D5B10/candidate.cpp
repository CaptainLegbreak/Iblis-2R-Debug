// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014055B490(void*);   // 0x000000014055B490
void sub_00000001415D56A0(void*, void*, void*, void*, void*);   // 0x00000001415D56A0

// 0x00000001415D5B10
void sub_00000001415D5B10(short* pArg1, short* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        short nLocal3 = *(short*)sub_000000014055B490(&pArg1[nLocal2]);
        sub_00000001415D56A0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_000000014055B490(&nLocal3), pArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
