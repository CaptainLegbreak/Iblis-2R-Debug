// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140B99640(void*);   // 0x0000000140B99640
void sub_0000000140BB96D0(void*, void*, int, int, int, int, int);   // 0x0000000140BB96D0

// 0x0000000140BB9820
int sub_0000000140BB9820(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000140B99640(pArg1);
    for (int nLocal2 = 0; nLocal2 < 25; ++nLocal2)
    {
        int nLocal3 = 20 - (nLocal2 / 5 << 3);
        sub_0000000140BB96D0(pArg1, pArg2, 32, nLocal1, 20 - (nLocal2 % 5 << 3), nLocal3, 101);
    }
    return 1;
}
