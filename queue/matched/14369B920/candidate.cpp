// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014369B790(void*);   // 0x000000014369B790
int sub_000000014369B840(void*, void*, int, int, int, int);   // 0x000000014369B840
// iblis: differs its result is read at the size this caller uses

// 0x000000014369B920
int sub_000000014369B920(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    int nLocal1 = sub_000000014369B790(pArg4);
    int nLocal2 = sub_000000014369B790(pArg3);
    if (nLocal2 == 0 || nLocal1 == 0)
        return 0;
    return sub_000000014369B840(pArg1, pArg2, nLocal2, nLocal1, nArg5, nArg6);
}
