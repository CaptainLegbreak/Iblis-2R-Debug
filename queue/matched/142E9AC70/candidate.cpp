// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000142EA64C0(void*, void*);   // 0x0000000142EA64C0

// 0x0000000142E9AC70
unsigned char sub_0000000142E9AC70(void** pArg1, void** pArg2, int nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000142EA64C0(&nArg3, *pArg1))
            return 1;
    }
    return 0;
}
