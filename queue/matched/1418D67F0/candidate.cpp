// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001418D1AD0(void*, void*);   // 0x00000001418D1AD0

// 0x00000001418D67F0
unsigned char sub_00000001418D67F0(void*** pArg1, void* pArg2)
{
    if (sub_00000001418D1AD0(pArg1, (void*)1))
    {
        **pArg1 = pArg2;
        ++*pArg1;
        return 1;
    }
    else
        return 0;
}
