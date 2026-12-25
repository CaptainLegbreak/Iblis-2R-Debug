// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143406590(void*, int, int, void*);   // 0x0000000143406590
// iblis: differs this caller does not show the class behind the pointer
char sub_000000014348E250(int);   // 0x000000014348E250

// 0x000000014348E490
int sub_000000014348E490(int nArg1, void* pArg2, int nArg3, int* pArg4)
{
    if (!pArg4 || sub_000000014348E250(*pArg4))
        return 0;
    else if (nArg3 < 0 || nArg3 > 0 && !pArg2)
    {
        *pArg4 = 1;
        return 0;
    }
    return sub_0000000143406590(pArg2, nArg3, 0, pArg4);
}
