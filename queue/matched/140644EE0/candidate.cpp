// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_140644EE0)(int);

// 0x0000000140644EE0
void* sub_0000000140644EE0(char* pArg1, char* pArg2, bool* pArg3, Fn_140644EE0 pArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = pArg4(*pArg1);
    }
    return pArg3;
}
