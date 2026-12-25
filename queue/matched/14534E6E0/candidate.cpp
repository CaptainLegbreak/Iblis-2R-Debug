// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

char sub_0000000145345890(char);   // 0x0000000145345890
char sub_0000000145345910(char);   // 0x0000000145345910
// iblis: differs its result is read at the size this caller uses

// 0x000000014534E6E0
unsigned char sub_000000014534E6E0(unsigned char* pArg1, int nArg2)
{
    if (nArg2 < 0)
        nArg2 = strlen((const char*)pArg1);
    if (nArg2 == 1 && sub_0000000145345890(*pArg1) && sub_0000000145345910(*pArg1) != 120)
        return 1;
    return 0;
}
