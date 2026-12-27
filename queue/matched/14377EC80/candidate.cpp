// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14377EC80;
struct Object_14377EC80
{
    long long n00;                          // 0x00
    unsigned long long n08;                 // 0x08
    unsigned long long n10;                 // 0x10
};

void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

namespace bcDebugArgs { void Append(Object_14377EC80* pArg1, void* str); }

// 0x000000014377EC80
void bcDebugArgs::Append(Object_14377EC80* pArg1, void* str)
{
    if (pArg1->n10 < pArg1->n08)
    {
        long long nLocal1 = (long long)bcStrCopy((void*)(pArg1->n00 + pArg1->n10), (void*)(pArg1->n08 - pArg1->n10), str);
        unsigned long long nLocal2 = pArg1->n10;
        pArg1->n10 = nLocal2 + nLocal1;
        if (pArg1->n10 >= pArg1->n08)
            pArg1->n10 = pArg1->n08 - 1;
    }
}
