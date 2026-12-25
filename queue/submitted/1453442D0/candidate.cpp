// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001453442D0
unsigned char sub_00000001453442D0(char* pArg1, char* pArg2)
{
    char* pLocal1 = pArg1;
    char* pLocal2 = pArg2;
    if (pLocal1 == pLocal2)
        return 1;
    if (!pLocal1 || !pLocal2)
        return 0;
    while (*pLocal1 && *pLocal1 == *pLocal2)
    {
        ++pLocal1;
        ++pLocal2;
    }
    return *pLocal1 == *pLocal2 ? true : false;
}
