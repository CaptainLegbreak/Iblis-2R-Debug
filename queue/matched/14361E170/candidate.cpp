// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
void sub_000000014361DDD0(void*, void*, void*, void*, void*);   // 0x000000014361DDD0

// 0x000000014361E170
void sub_000000014361E170(int* pArg1, int* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        int nLocal3 = *(int*)sub_0000000140867AA0(&pArg1[nLocal2]);
        sub_000000014361DDD0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000140867AA0(&nLocal3), pArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
