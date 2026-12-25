// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001448A0BB0
void* sub_00000001448A0BB0(unsigned char* pArg1, unsigned char* pArg2, unsigned char* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 == *pArg3)
            break;
    }
    return pArg1;
}
