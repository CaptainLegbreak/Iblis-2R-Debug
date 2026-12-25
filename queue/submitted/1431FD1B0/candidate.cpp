// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001431FD1B0
int sub_00000001431FD1B0(char* pArg1, char* pArg2, unsigned int nArg3)
{
    while (nArg3 > 1 && *pArg2)
    {
        *pArg1 = *pArg2;
        ++pArg1;
        ++pArg2;
        --nArg3;
    }
    *pArg1 = 0;
    return *pArg2 ? 1 : 0;
}
