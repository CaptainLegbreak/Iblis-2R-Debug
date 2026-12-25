// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140441E50(void*);   // 0x0000000140441E50
void sub_000000014313B4C0(void*, void*, void*, void*, unsigned char);   // 0x000000014313B4C0

// 0x000000014313B660
void sub_000000014313B660(int* pArg1, int* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 - 2) / 2;
    for (;;)
    {
        int nLocal3 = *(int*)sub_0000000140441E50(&pArg1[nLocal2]);
        sub_000000014313B4C0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000140441E50(&nLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
