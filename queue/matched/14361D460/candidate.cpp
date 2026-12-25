// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
bool sub_000000014361CE30(void*, void*, void*);   // 0x000000014361CE30

// 0x000000014361D460
void sub_000000014361D460(int* pArg1, int* pArg2, void* pArg3)
{
    int* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        int* pLocal2 = pLocal1;
        int nLocal3 = *(int*)sub_0000000140867AA0(pLocal1);
        while (pLocal2 != pArg1 && sub_000000014361CE30(pArg3, &nLocal3, (char*)pLocal2 - 4))
        {
            *pLocal2 = *(int*)sub_0000000140867AA0((char*)pLocal2 - 4);
            --pLocal2;
        }
        *pLocal2 = *(int*)sub_0000000140867AA0(&nLocal3);
    }
}
