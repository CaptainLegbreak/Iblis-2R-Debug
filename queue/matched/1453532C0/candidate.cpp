// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001453532C0
int sub_00000001453532C0(char* pArg1, char* pArg2)
{
    int nLocal1 = 0;
    while (*pArg1 == *pArg2 && *pArg1)
    {
        ++nLocal1;
        ++pArg1;
        ++pArg2;
    }
    return nLocal1;
}
