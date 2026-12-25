// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014350C170(void*, void*, void*, int, void*);   // 0x000000014350C170

// 0x000000014350C700
int sub_000000014350C700(void* pArg1, int* pArg2, void* pArg3, int nArg4)
{
    int nLocal1 = *pArg2;
    int nLocal2 = sub_000000014350C170(pArg1, &nLocal1, pArg3, nArg4, nullptr);
    if (nLocal2 != 0)
        return 0;
    *pArg2 = nLocal1;
    return 1;
}
