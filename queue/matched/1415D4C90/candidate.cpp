// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014055B490(void*);   // 0x000000014055B490
bool sub_00000001415D42A0(void*, void*, void*);   // 0x00000001415D42A0

// 0x00000001415D4C90
void sub_00000001415D4C90(short* pArg1, short* pArg2, void* pArg3)
{
    short* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        short* pLocal2 = pLocal1;
        short nLocal3 = *(short*)sub_000000014055B490(pLocal1);
        while (pLocal2 != pArg1 && sub_00000001415D42A0(pArg3, &nLocal3, (char*)pLocal2 - 2))
        {
            *pLocal2 = *(short*)sub_000000014055B490((char*)pLocal2 - 2);
            --pLocal2;
        }
        *pLocal2 = *(short*)sub_000000014055B490(&nLocal3);
    }
}
