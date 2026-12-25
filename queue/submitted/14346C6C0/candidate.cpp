// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014345A710(void*, void*);   // 0x000000014345A710
void* sub_000000014346A3E0(void*, void*, void*, void*);   // 0x000000014346A3E0
// iblis: differs this caller does not show the class behind the pointer
char sub_0000000143471AB0(int);   // 0x0000000143471AB0

// 0x000000014346C6C0
void sub_000000014346C6C0(void* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    int nLocal1;
    void* pLocal2 = sub_000000014346A3E0(pArg1, pArg2, &nLocal1, pArg4);
    if (sub_0000000143471AB0(*pArg4))
        sub_000000014345A710(pArg3, pLocal2);
}
