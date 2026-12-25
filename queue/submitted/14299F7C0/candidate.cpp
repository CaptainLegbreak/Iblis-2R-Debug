// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014299F1D0(void*, void*, void*);   // 0x000000014299F1D0

// 0x000000014299F7C0
int sub_000000014299F7C0(char* pArg1, char* pArg2)
{
    int nLocal1 = 0;
    while ((!pArg2 || pArg1 < pArg2) && *pArg1)
    {
        int nLocal2;
        pArg1 = (char*)((long long)pArg1 + (long long)sub_000000014299F1D0(&nLocal2, pArg1, pArg2));
        if (nLocal2 == 0)
            break;
        ++nLocal1;
    }
    return nLocal1;
}
