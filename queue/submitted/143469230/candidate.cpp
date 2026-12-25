// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014346F8B0(void*, void*, void*, int, void*);   // 0x000000014346F8B0
// iblis: differs this caller does not show the class behind the pointer
char sub_0000000143471AB0(int);   // 0x0000000143471AB0

// 0x0000000143469230
void sub_0000000143469230(void* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    if (sub_0000000143471AB0(*pArg4) && !pArg1)
    {
        *pArg4 = 1;
        return;
    }
    sub_000000014346F8B0(pArg1, pArg2, pArg3, 0, pArg4);
}
