// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001405E4840(int);   // 0x00000001405E4840
void sub_0000000143583EA0(void*, void*);   // 0x0000000143583EA0

// 0x00000001435841C0
bool sub_00000001435841C0(char** pArg1, char* pArg2, char** pArg3, int* pArg4)
{
    *pArg3 = pArg2;
    *pArg4 = 0;
    sub_0000000143583EA0(pArg1, pArg2);
    if (*pArg1 >= pArg2)
        return true;
    *pArg3 = *pArg1;
    for (; *pArg1 < pArg2; ++*pArg1)
    {
        if (sub_00000001405E4840(**pArg1) || **pArg1 == 44 || **pArg1 == 125)
            break;
    }
    if ((long long)*pArg1 - (long long)*pArg3 > 0)
        *pArg4 = (int)((long long)*pArg1 - (long long)*pArg3);
    sub_0000000143583EA0(pArg1, pArg2);
    if (*pArg1 < pArg2 && **pArg1 != 44 && **pArg1 != 125)
        return false;
    return true;
}
