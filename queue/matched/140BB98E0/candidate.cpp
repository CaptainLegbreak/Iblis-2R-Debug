// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140B99640(void*);   // 0x0000000140B99640
void sub_0000000140BB96D0(void*, void*, int, int, int, int, int);   // 0x0000000140BB96D0

// 0x0000000140BB98E0
int sub_0000000140BB98E0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000140B99640(pArg1);
    for (int nLocal2 = 0; nLocal2 < 49; ++nLocal2)
    {
        int nLocal3 = 14 - (nLocal2 / 7 << 2);
        sub_0000000140BB96D0(pArg1, pArg2, 32, nLocal1, 14 - (nLocal2 % 7 << 2), nLocal3, 39);
    }
    return 1;
}
