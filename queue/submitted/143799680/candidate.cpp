// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Formatter;
struct Formatter
{
    void* dst;                              // 0x00
    void* dstLen;                           // 0x08
    void* reqStrLen;                        // 0x10
    void* dt;                               // 0x18
};

// 0x0000000143799680
void* sub_0000000143799680(Formatter* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->dst = pArg2;
    pArg1->dstLen = pArg3;
    pArg1->reqStrLen = nullptr;
    pArg1->dt = pArg4;
    return pArg1;
}
