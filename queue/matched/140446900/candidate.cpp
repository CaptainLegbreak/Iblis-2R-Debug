// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014042E380(int);   // 0x000000014042E380

// 0x0000000140446900
int sub_0000000140446900(void* pArg1, int nArg2)
{
    return nArg2 == 0 ? 100 : sub_000000014042E380(nArg2) - 1;
}
