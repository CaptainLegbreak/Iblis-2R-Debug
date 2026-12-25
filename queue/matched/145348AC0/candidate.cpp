// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000145348F20(void*, int, int, void*, void*, void*);   // 0x0000000145348F20
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000145349440(void*, int, int, void*, void*, void*);   // 0x0000000145349440
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145348AC0
void sub_0000000145348AC0(void* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, char cArg6, int* pArg7)
{
    if (!pArg7 || *pArg7 > 0)
        return;
    if (nArg2 > 0 && !pArg1 || nArg2 < 0 || nArg3 <= 0 || !pArg4)
    {
        *pArg7 = 1;
        return;
    }
    if (nArg2 <= 1)
        return;
    else
    {
        if (nArg2 < 9 || cArg6)
        {
            sub_0000000145348F20(pArg1, nArg2, nArg3, pArg4, pArg5, pArg7);
            return;
        }
        sub_0000000145349440(pArg1, nArg2, nArg3, pArg4, pArg5, pArg7);
    }
}
