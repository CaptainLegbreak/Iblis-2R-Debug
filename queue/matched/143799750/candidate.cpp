// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Formatter;
struct Formatter
{
    long long dst;                          // 0x00
    unsigned long long dstLen;              // 0x08
    unsigned long long reqStrLen;           // 0x10
    void* dt;                               // 0x18
};

void* bcFormatDateTime(void*, void*, void*, void*);   // 0x0000000143798CE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143799750
void sub_0000000143799750(Formatter* pArg1, void* fmt)
{
    void* pLocal1 = pArg1->dt;
    void* pLocal2 = fmt;
    long long nLocal3 = (long long)bcFormatDateTime((void*)(pArg1->dst + pArg1->reqStrLen), pArg1->dstLen > pArg1->reqStrLen ? (void*)(pArg1->dstLen - pArg1->reqStrLen) : nullptr, pLocal2, pLocal1);
    unsigned long long nLocal4 = pArg1->reqStrLen;
    pArg1->reqStrLen = nLocal4 + nLocal3;
}
