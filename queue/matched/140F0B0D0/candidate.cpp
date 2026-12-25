// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140F0AE90(void*);   // 0x0000000140F0AE90
bool sub_0000000140F0CC40(void*, void*, void*);   // 0x0000000140F0CC40

// 0x0000000140F0B0D0
void sub_0000000140F0B0D0(void** pArg1, long long nArg2, long long nArg3, void** pArg4, void* pArg5)
{
    long long nLocal1 = (nArg2 - 1) / 2;
    while (nArg2 > nArg3 && sub_0000000140F0CC40(&pArg5, pArg1[nLocal1], *pArg4))
    {
        pArg1[nArg2] = *(void**)sub_0000000140F0AE90(&pArg1[nLocal1]);
        nArg2 = nLocal1;
        nLocal1 = (nArg2 - 1) / 2;
    }
    pArg1[nArg2] = *(void**)sub_0000000140F0AE90(pArg4);
}
