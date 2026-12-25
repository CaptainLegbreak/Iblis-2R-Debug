// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cctype>

// 0x0000000140C5F270
bool sub_0000000140C5F270(void* pArg1, unsigned char nArg2)
{
    return isalnum(nArg2) || nArg2 == 32 || nArg2 == 45 || nArg2 == 95 || nArg2 == 39;
}
