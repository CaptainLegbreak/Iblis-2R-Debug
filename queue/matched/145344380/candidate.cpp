// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_0000000145345910(char);   // 0x0000000145345910
// iblis: differs its result is read at the size this caller uses

// 0x0000000145344380
unsigned char sub_0000000145344380(char* pArg1, char* pArg2)
{
    char* pLocal1 = pArg1;
    char* pLocal2 = pArg2;
    if (pLocal1 == pLocal2)
        return 1;
    if (!pLocal1 || !pLocal2)
        return 0;
    while (*pLocal1 && sub_0000000145345910(*pLocal1) == sub_0000000145345910(*pLocal2))
    {
        ++pLocal1;
        ++pLocal2;
    }
    return *pLocal1 == *pLocal2 ? true : false;
}
