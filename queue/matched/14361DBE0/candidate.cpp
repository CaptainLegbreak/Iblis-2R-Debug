// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
bool sub_0000000143620E80(void*, int, int);   // 0x0000000143620E80

// 0x000000014361DBE0
void sub_000000014361DBE0(int* pArg1, long long nArg2, long long nArg3, int* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000143620E80(&pArg5, pArg1[nLocal1], *pArg4))
            break;
        pArg1[nArg3] = *(int*)sub_0000000140867AA0(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(int*)sub_0000000140867AA0(pArg4);
}
