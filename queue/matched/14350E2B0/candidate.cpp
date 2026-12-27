// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14350E2B0;
struct Object_14350E2B0
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
};

// 0x000000014350E2B0
int sub_000000014350E2B0(Object_14350E2B0* param, void* buffer, unsigned int size)
{
    Object_14350E2B0* infoptr = param;
    unsigned int bytes = size < infoptr->n0C - infoptr->n08 ? size : infoptr->n0C - infoptr->n08;
    memcpy((void*)((unsigned long long)infoptr->n08 + infoptr->n00), buffer, bytes);
    infoptr->n08 += bytes;
    return 0;
}
