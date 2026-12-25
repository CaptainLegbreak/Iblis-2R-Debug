// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001431E4650(void*, void*);   // 0x00000001431E4650

// 0x00000001431E41B0
unsigned char sub_00000001431E41B0(void** pArg1, void** pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001431E4650(&nArg3, *pArg1))
            return 0;
    }
    return 1;
}
