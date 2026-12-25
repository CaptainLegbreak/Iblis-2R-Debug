// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cctype>

// 0x0000000140AE8AA0
int sub_0000000140AE8AA0(unsigned char nArg1, char* pArg2, int* pArg3)
{
    *pArg3 = 1;
    int nLocal1 = 0;
    while (isdigit(*pArg2))
    {
        nLocal1 = nLocal1 * 10 + *pArg2 - 48;
        ++pArg2;
    }
    return nLocal1;
}
