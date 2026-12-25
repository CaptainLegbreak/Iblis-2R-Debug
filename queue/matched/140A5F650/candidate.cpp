// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140A62180(void*, int);   // 0x0000000140A62180
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A5F650
unsigned char sub_0000000140A5F650(int* pArg1, int* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000140A62180(&nArg3, *pArg1))
            return 1;
    }
    return 0;
}
