// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140381410
void* sub_0000000140381410(unsigned char* pArg1, unsigned char* pArg2, int* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 == *pArg3)
            break;
    }
    return pArg1;
}
