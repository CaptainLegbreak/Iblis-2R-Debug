// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool bcIsWhitespace(int);   // 0x00000001405E4840

// 0x00000001408F7700
void sub_00000001408F7700(char* pArg1, char** pArg2)
{
    *pArg2 = pArg1;
    while (*pArg2 && **pArg2 && bcIsWhitespace(**pArg2))
    {
        ++*pArg2;
    }
}
