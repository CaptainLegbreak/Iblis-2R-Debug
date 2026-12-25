// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000143957680(void*, void*, void*);   // 0x0000000143957680
void* sub_0000000143957D40(void*);   // 0x0000000143957D40
void* sub_0000000143957DD0(void*);   // 0x0000000143957DD0

// 0x0000000143957B90
void sub_0000000143957B90(void** pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    for (long long nLocal1 = nArg2 - 1 >> 1; nArg3 < nArg2 && sub_0000000143957680(&pArg5, &pArg1[nLocal1], pArg4); nLocal1 = nArg2 - 1 >> 1)
    {
        pArg1[nArg2] = *(void**)sub_0000000143957DD0(&pArg1[nLocal1]);
        nArg2 = nLocal1;
    }
    pArg1[nArg2] = *(void**)sub_0000000143957D40(pArg4);
}
