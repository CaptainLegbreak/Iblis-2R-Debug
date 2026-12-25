// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014345B330
unsigned char sub_000000014345B330(char* pArg1)
{
    if (!pArg1 || !*pArg1)
        return 0;
    if (*pArg1 == 92)
        return 1;
    if (*pArg1 == 47)
        return 1;
    if ((pArg1[0] >= 65 && pArg1[0] <= 90 || pArg1[0] >= 97 && pArg1[0] <= 122) && pArg1[1] == 58)
        return 1;
    return 0;
}
