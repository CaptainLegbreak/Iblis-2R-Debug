// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014048C4A0(void*, void*, void*, void*, void*);   // 0x000000014048C4A0
void* sub_000000014048C770(void*);   // 0x000000014048C770

// 0x000000014048C690
void sub_000000014048C690(void* pArg1, void* pArg2, void* pArg3)
{
    long long nLocal1 = (void**)pArg2 - (void**)pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        void* pLocal3 = *(void**)sub_000000014048C770(&((void**)pArg1)[nLocal2]);
        sub_000000014048C4A0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_000000014048C770(&pLocal3), pArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
