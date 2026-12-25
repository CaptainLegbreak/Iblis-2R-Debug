// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_0000000145345890(char);   // 0x0000000145345890

// 0x0000000143458B90
unsigned char sub_0000000143458B90(char* pArg1)
{
    char* pLocal1 = pArg1;
    while (*pLocal1)
    {
        if (!sub_0000000145345890(*pLocal1) && (*pLocal1 < 48 || *pLocal1 > 57))
            return 0;
        ++pLocal1;
    }
    return 1;
}
