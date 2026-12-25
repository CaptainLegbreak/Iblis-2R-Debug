// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143474140(void*, void*);   // 0x0000000143474140
char sub_0000000143474AB0(int);   // 0x0000000143474AB0

// 0x0000000143473F70
void* sub_0000000143473F70(void* pArg1, void* pArg2, int* pArg3)
{
    sub_0000000143474140(pArg1, pArg2);
    if (!pArg2 && sub_0000000143474AB0(*pArg3))
        *pArg3 = 7;
    return pArg1;
}
