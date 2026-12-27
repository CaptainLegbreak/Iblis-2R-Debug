// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014352A900
void sub_000000014352A900(unsigned char* first, unsigned char* pArg2, unsigned char nArg3)
{
    for (; first != pArg2; ++first)
    {
        *first = nArg3;
        ++nArg3;
    }
}
