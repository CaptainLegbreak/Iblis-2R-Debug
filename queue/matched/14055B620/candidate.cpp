// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014048C770(void*);   // 0x000000014048C770
void sub_000000014055AF10(void*, void*, void*, void*, unsigned char);   // 0x000000014055AF10

// 0x000000014055B620
void sub_000000014055B620(void** pArg1, void** pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        void* pLocal1 = *(void**)sub_000000014048C770(pArg2);
        *pArg2 = *(void**)sub_000000014048C770(pArg1);
        sub_000000014055AF10(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_000000014048C770(&pLocal1), nArg3);
    }
}
