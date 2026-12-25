// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14350A350;
struct Object_14350A350
{
    unsigned char n00;                      // 0x00
};

// 0x000000014350A350
void* sub_000000014350A350(Object_14350A350* pArg1, void* pArg2)
{
    if (pArg2)
        memcpy(pArg2, (const void*)(&pArg1->n00), 16);
    return pArg2;
}
