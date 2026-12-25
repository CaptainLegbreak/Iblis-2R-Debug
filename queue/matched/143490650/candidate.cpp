// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_0000000145340E10(unsigned int);   // 0x0000000145340E10
// iblis: differs its result is read at the size this caller uses

// 0x0000000143490650
unsigned char sub_0000000143490650(unsigned int nArg1)
{
    if ((int)nArg1 >= 0xFDD0 && (nArg1 <= 0xFDEF || (nArg1 & 0xFFFE) == 0xFFFE) && nArg1 <= 0x10FFFF)
        return 30;
    char cLocal1 = sub_0000000145340E10(nArg1);
    if ((unsigned char)cLocal1 == 18)
        cLocal1 = (char)((nArg1 & 0xFFFFFC00) == 0xD800 ? 31 : 32);
    return cLocal1;
}
