// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140441E50(void*);   // 0x0000000140441E50
bool sub_000000014313B380(void*, void*, void*);   // 0x000000014313B380

// 0x000000014313B8B0
void sub_000000014313B8B0(int* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    long long nLocal1 = (nArg2 - 1) / 2;
    while (nArg2 > nArg3 && sub_000000014313B380(&pArg5, &pArg1[nLocal1], pArg4))
    {
        pArg1[nArg2] = *(int*)sub_0000000140441E50(&pArg1[nLocal1]);
        nArg2 = nLocal1;
        nLocal1 = (nArg2 - 1) / 2;
    }
    pArg1[nArg2] = *(int*)sub_0000000140441E50(pArg4);
}
