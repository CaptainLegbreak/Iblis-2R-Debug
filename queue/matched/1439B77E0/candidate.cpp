// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000141265260(void*);   // 0x0000000141265260
void sub_00000001439B7F20(void*, void*, void*, void*, void*);   // 0x00000001439B7F20

// 0x00000001439B77E0
void sub_00000001439B77E0(int* pArg1, int* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    long long nLocal2 = nLocal1 >> 1;
    while (nLocal2 > 0)
    {
        --nLocal2;
        int nLocal3 = *(int*)sub_0000000141265260(&pArg1[nLocal2]);
        sub_00000001439B7F20(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000141265260(&nLocal3), pArg3);
    }
}
