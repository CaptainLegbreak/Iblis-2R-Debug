// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143583EA0(void*, void*);   // 0x0000000143583EA0
int sub_0000000143776FD0(void*, void*, void*);   // 0x0000000143776FD0

// 0x00000001435846C0
unsigned char sub_00000001435846C0(char** pArg1, char* pArg2, void* pArg3, int nArg4, int* pArg5)
{
    sub_0000000143583EA0(pArg1, pArg2);
    if (*pArg1 >= pArg2)
        return 1;
    *pArg5 = sub_0000000143776FD0(pArg3, (void*)(unsigned long long)(unsigned int)nArg4, *pArg1);
    *pArg1 = (char*)((unsigned long long)(unsigned int)(*pArg5 << 1) + (long long)*pArg1);
    sub_0000000143583EA0(pArg1, pArg2);
    if (*pArg1 < pArg2 && **pArg1 != 44 && **pArg1 != 125)
        return 0;
    return 1;
}
