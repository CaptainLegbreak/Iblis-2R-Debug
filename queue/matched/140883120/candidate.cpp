// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_0000000142997AB0(void*, int);   // 0x0000000142997AB0

// 0x0000000140883120
unsigned char sub_0000000140883120(void* pArg1, int nArg2)
{
    if (nArg2 < 0 || nArg2 > 25)
    {
        sub_0000000142997AB0((void*)"Error: Invalid number of dummies", 0);
        return 0;
    }
    return 1;
}
