// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001434D5F30
void* sub_00000001434D5F30(char* pArg1, char* pArg2, int* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 == *pArg3)
            break;
    }
    return pArg1;
}
