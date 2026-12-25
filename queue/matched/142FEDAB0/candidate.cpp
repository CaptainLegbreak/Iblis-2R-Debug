// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014154FB30(void*);   // 0x000000014154FB30
void sub_0000000142FE6D70(void*, void*);   // 0x0000000142FE6D70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142FEDAB0
void sub_0000000142FEDAB0(void** pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 3)
    {
        void* pLocal1 = *pArg1;
        sub_0000000142FE6D70(pLocal1, pArg2);
        return;
    }
    sub_000000014154FB30(*pArg1);
}
