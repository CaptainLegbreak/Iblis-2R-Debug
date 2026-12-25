// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool bcIsWhitespace(int);   // 0x00000001405E4840

// 0x0000000143583EA0
void sub_0000000143583EA0(char** pArg1, char* pArg2)
{
    while (*pArg1 < pArg2 && bcIsWhitespace(**pArg1))
    {
        ++*pArg1;
    }
}
