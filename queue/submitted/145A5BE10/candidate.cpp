// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000145A5BDD0(char);   // 0x0000000145A5BDD0

// 0x0000000145A5BE10
unsigned char sub_0000000145A5BE10(char* pArg1)
{
    while (*pArg1)
    {
        char cLocal1 = *pArg1;
        ++pArg1;
        if (sub_0000000145A5BDD0(cLocal1))
            return 1;
    }
    return 0;
}
