// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
void sub_000000014450DA10(void*, int);   // 0x000000014450DA10
void sub_000000014450DB20(void*, int, int);   // 0x000000014450DB20

// 0x00000001444F1FF0
void sub_00000001444F1FF0(void* pArg1, int nArg2)
{
    if (nArg2 != 0)
    {
        sub_000000014450DA10(pArg1, 1);
        sub_000000014450DB20(pArg1, sub_0000000143AAECE0(nArg2), 4);
        sub_000000014450DA10(pArg1, nArg2 < 0 ? 1 : 0);
        return;
    }
    sub_000000014450DA10(pArg1, 0);
}
