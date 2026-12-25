// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14305CCA0;
struct Object_14305CCA0
{
    unsigned char n00;                      // 0x00
};

// 0x000000014305CCA0
void* sub_000000014305CCA0(Object_14305CCA0* pArg1, void* pArg2)
{
    return memcpy(pArg2, (const void*)(&pArg1->n00), 4);
}
