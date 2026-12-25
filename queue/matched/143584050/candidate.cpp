// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001405E4840(int);   // 0x00000001405E4840
bool bcIsDigit(unsigned int);   // 0x00000001408DC050
void sub_0000000143583EA0(void*, void*);   // 0x0000000143583EA0
int sub_00000001437B8940(void*, void*, int, void*);   // 0x00000001437B8940

// 0x0000000143584050
bool sub_0000000143584050(char** pArg1, char* pArg2, unsigned char* pArg3, int* pArg4)
{
    *pArg3 = 0;
    *pArg4 = 0;
    sub_0000000143583EA0(pArg1, pArg2);
    if (*pArg1 >= pArg2)
        return true;
    char* pLocal1 = *pArg1;
    for (; *pArg1 < pArg2; ++*pArg1)
    {
        if (bcIsDigit(**pArg1))
            continue;
        if (sub_00000001405E4840(**pArg1) || **pArg1 == 44 || **pArg1 == 125)
            break;
        return false;
    }
    if ((long long)*pArg1 - (long long)pLocal1 > 0)
    {
        *pArg3 = 1;
        *pArg4 = sub_00000001437B8940(pLocal1, nullptr, 0, nullptr);
    }
    sub_0000000143583EA0(pArg1, pArg2);
    if (*pArg1 < pArg2 && **pArg1 != 44 && **pArg1 != 125)
        return false;
    return true;
}
