// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437EF680(void*, int);   // 0x00000001437EF680

// 0x00000001437EF6E0
void sub_00000001437EF6E0(int* pArg1, int* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 32; ++nLocal1)
    {
        pArg1[nLocal1] = sub_00000001437EF680(pArg2, pArg2[nLocal1]);
    }
}
