// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014109B270(void*, int, unsigned short);   // 0x000000014109B270
unsigned short sub_000000014109D8B0(int);   // 0x000000014109D8B0

// 0x000000014109B230
void sub_000000014109B230(void* pArg1, int nArg2)
{
    sub_000000014109B270(pArg1, nArg2, (unsigned short)(sub_000000014109D8B0(nArg2) + 1));
}
