// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001457F70E0
void sub_00000001457F70E0(char* pArg1, char* pArg2, char* pArg3, char* pArg4)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 == *pArg3)
            *pArg1 = *pArg4;
    }
}
