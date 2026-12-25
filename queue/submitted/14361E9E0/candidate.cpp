// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
void sub_000000014361DDD0(void*, void*, void*, void*, void*);   // 0x000000014361DDD0

// 0x000000014361E9E0
void sub_000000014361E9E0(int* pArg1, int* pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        int nLocal1 = *(int*)sub_0000000140867AA0(pArg2);
        *pArg2 = *(int*)sub_0000000140867AA0(pArg1);
        sub_000000014361DDD0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000140867AA0(&nLocal1), pArg3);
    }
}
