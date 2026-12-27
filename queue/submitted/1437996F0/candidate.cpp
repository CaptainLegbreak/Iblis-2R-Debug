// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Formatter;
struct Formatter
{
    unsigned char* dst;                     // 0x00
    unsigned long long dstLen;              // 0x08
    unsigned long long reqStrLen;           // 0x10
};

// 0x00000001437996F0
void sub_00000001437996F0(Formatter* pArg1, unsigned char nArg2)
{
    if (pArg1->reqStrLen < pArg1->dstLen)
        pArg1->dst[pArg1->reqStrLen] = nArg2;
    ++pArg1->reqStrLen;
}
