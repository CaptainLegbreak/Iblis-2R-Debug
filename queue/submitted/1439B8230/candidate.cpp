// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000141265260(void*);   // 0x0000000141265260
void* sub_00000001417573E0(void*);   // 0x00000001417573E0
bool sub_00000001439B7390(void*, int*, int*);   // 0x00000001439B7390

// 0x00000001439B8230
void sub_00000001439B8230(int* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    for (long long nLocal1 = nArg2 - 1 >> 1; nArg3 < nArg2 && sub_00000001439B7390(&pArg5, &pArg1[nLocal1], (int*)pArg4); nLocal1 = nArg2 - 1 >> 1)
    {
        pArg1[nArg2] = *(int*)sub_0000000141265260(&pArg1[nLocal1]);
        nArg2 = nLocal1;
    }
    pArg1[nArg2] = *(int*)sub_00000001417573E0(pArg4);
}
