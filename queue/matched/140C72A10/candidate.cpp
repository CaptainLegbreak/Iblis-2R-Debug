// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001409E45A0(void*);   // 0x00000001409E45A0

// 0x0000000140C72A10
void* sub_0000000140C72A10(unsigned short* pArg1, unsigned short* pArg2, int* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 == *pArg3)
            break;
    }
    unsigned short* pLocal1 = pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 != *pArg3)
        {
            *pLocal1 = *(unsigned short*)sub_00000001409E45A0(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}
