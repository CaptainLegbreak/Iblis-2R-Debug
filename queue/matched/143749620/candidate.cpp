// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143749620
bool sub_0000000143749620(unsigned int nArg1)
{
    return nArg1 < 0x110000 && ((nArg1 & 0xFFFE) == 0xFFFE || nArg1 >= 0xFDD0 && nArg1 < 0xFDF0);
}
