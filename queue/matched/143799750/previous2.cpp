// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143799750;
struct Object_143799750
{
    long long n00;                          // 0x00
    unsigned long long n08;                 // 0x08
    unsigned long long n10;                 // 0x10
    void* p18;                              // 0x18
};

void* sub_0000000143798CE0(void*, void*, void*, void*);   // 0x0000000143798CE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143799750
void sub_0000000143799750(Object_143799750* pArg1, void* fmt)
{
    void* pLocal1 = pArg1->p18;
    void* pLocal2 = fmt;
    long long nLocal3 = (long long)sub_0000000143798CE0((void*)(pArg1->n00 + pArg1->n10), pArg1->n08 > pArg1->n10 ? (void*)(pArg1->n08 - pArg1->n10) : nullptr, pLocal2, pLocal1);
    unsigned long long nLocal4 = pArg1->n10;
    pArg1->n10 = nLocal4 + nLocal3;
}
