// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000141A13260(void*);   // 0x0000000141A13260

// 0x0000000141A132D0
int sub_0000000141A132D0(char* pArg1, char** pArg2)
{
    int nLocal1 = 0;
    *pArg2 = pArg1;
    while (*pArg2 && **pArg2 && sub_0000000141A13260(*pArg2))
    {
        ++nLocal1;
        ++*pArg2;
    }
    return nLocal1;
}
