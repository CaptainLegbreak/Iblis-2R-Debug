// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014055AD70(void*, void*, void*, void*, unsigned char);   // 0x000000014055AD70
void* sub_000000014055B4A0(void*);   // 0x000000014055B4A0

// 0x000000014055B550
void sub_000000014055B550(int* pArg1, int* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        int nLocal1 = *(int*)sub_000000014055B4A0(pArg2);
        *pArg2 = *(int*)sub_000000014055B4A0(pArg1);
        sub_000000014055AD70(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_000000014055B4A0(&nLocal1), nArg3);
    }
}
