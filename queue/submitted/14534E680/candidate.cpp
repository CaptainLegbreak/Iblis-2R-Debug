// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

char sub_000000014534E3F0(void*, int);   // 0x000000014534E3F0
// iblis: differs its result is read at the size this caller uses

// 0x000000014534E680
unsigned char sub_000000014534E680(void* pArg1, int nArg2)
{
    if (nArg2 < 0)
        nArg2 = strlen((const char*)pArg1);
    if (nArg2 >= 1 && nArg2 <= 8 && sub_000000014534E3F0(pArg1, nArg2))
        return 1;
    return 0;
}
