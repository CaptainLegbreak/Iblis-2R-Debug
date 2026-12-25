// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14298DFD0;
struct Object_14298DFD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void** p08;                             // 0x08
};

int sub_000000014298D4E0(void*, int);   // 0x000000014298D4E0
void sub_000000014298E710(void*, int);   // 0x000000014298E710

// 0x000000014298DFD0
void sub_000000014298DFD0(Object_14298DFD0* pArg1, void* pArg2)
{
    if (pArg1->n00 == pArg1->n04)
        sub_000000014298E710(pArg1, sub_000000014298D4E0(pArg1, pArg1->n00 + 1));
    memcpy(&pArg1->p08[pArg1->n00], pArg2, 8);
    ++pArg1->n00;
}
