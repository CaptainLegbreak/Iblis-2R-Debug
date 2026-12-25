// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014350C000(void*, void*, void*, int, int);   // 0x000000014350C000

// 0x000000014350C650
int sub_000000014350C650(void* pArg1, int* pArg2, void* pArg3, int nArg4, int* pArg5, int nArg6)
{
    int nLocal1;
    switch (nArg6)
    {
    case 1:
        nLocal1 = 9;
        break;
    case 2:
        nLocal1 = 1;
        break;
    default:
        nLocal1 = -1;
    }
    int nLocal2 = *pArg2;
    if (sub_000000014350C000(pArg1, &nLocal2, pArg3, nArg4, nLocal1))
        return 0;
    *pArg2 = nLocal2;
    *pArg5 = 0;
    return 1;
}
