// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014048C4A0(void*, void*, void*, void*, void*);   // 0x000000014048C4A0
void* sub_000000014048C770(void*);   // 0x000000014048C770

// 0x000000014048C780
void sub_000000014048C780(void** pArg1, void** pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        void* pLocal1 = *(void**)sub_000000014048C770(pArg2);
        *pArg2 = *(void**)sub_000000014048C770(pArg1);
        sub_000000014048C4A0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_000000014048C770(&pLocal1), pArg3);
    }
}
