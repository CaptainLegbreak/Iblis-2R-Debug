// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000141A058A0
void sub_0000000141A058A0(unsigned char* pArg1, unsigned short nArg2)
{
    *pArg1 = (unsigned char)(nArg2 & 0x7F | 0x80);
    ++pArg1;
    *pArg1 = (unsigned char)(nArg2 >> 7 & 0x7F | 0x80);
}
