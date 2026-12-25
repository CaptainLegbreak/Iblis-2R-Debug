// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140B35110(void*, unsigned short);   // 0x0000000140B35110
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B32BC0
unsigned char sub_0000000140B32BC0(short* pArg1, short* pArg2, short nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000140B35110(&nArg3, *pArg1))
            return 1;
    }
    return 0;
}
