// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014048C770(void*);   // 0x000000014048C770
bool sub_000000014048CE10(void*, void*, void*);   // 0x000000014048CE10

// 0x000000014048C230
void sub_000000014048C230(void** pArg1, long long nArg2, long long nArg3, void** pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_000000014048CE10(&pArg5, pArg1[nLocal1], *pArg4))
            break;
        pArg1[nArg3] = *(void**)sub_000000014048C770(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(void**)sub_000000014048C770(pArg4);
}
