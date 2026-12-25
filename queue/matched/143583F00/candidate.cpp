// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143583EA0(void*, void*);   // 0x0000000143583EA0

// 0x0000000143583F00
bool sub_0000000143583F00(char** pArg1, char* pArg2, char* pArg3, unsigned char* pArg4, unsigned char* pArg5)
{
    *pArg4 = 0;
    *pArg5 = 0;
    sub_0000000143583EA0(pArg1, pArg2);
    if (*pArg1 >= pArg2)
        return false;
    *pArg3 = **pArg1;
    ++*pArg1;
    sub_0000000143583EA0(pArg1, pArg2);
    if (*pArg1 >= pArg2)
        return true;
    if (**pArg1 != 58)
        return false;
    *pArg4 = 1;
    ++*pArg1;
    sub_0000000143583EA0(pArg1, pArg2);
    if (*pArg1 < pArg2 && **pArg1 == 123)
    {
        *pArg5 = 1;
        ++*pArg1;
        sub_0000000143583EA0(pArg1, pArg2);
        if (*pArg1 >= pArg2)
            return false;
    }
    return true;
}
