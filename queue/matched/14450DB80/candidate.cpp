// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
void sub_000000014450DA10(void*, int);   // 0x000000014450DA10
void sub_000000014450DB20(void*, int, int);   // 0x000000014450DB20

// 0x000000014450DB80
void sub_000000014450DB80(void* pArg1, int nArg2, int nArg3)
{
    sub_000000014450DB20(pArg1, sub_0000000143AAECE0(nArg2), nArg3);
    sub_000000014450DA10(pArg1, nArg2 < 0 ? 1 : 0);
}
