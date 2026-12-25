// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14298DCB0;
struct Object_14298DCB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int* p08;                               // 0x08
};

int sub_000000014298D160(void*, int);   // 0x000000014298D160
void sub_000000014298E1D0(void*, int);   // 0x000000014298E1D0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014298DCB0
void sub_000000014298DCB0(Object_14298DCB0* pArg1, void* pArg2)
{
    if (pArg1->n00 == pArg1->n04)
        sub_000000014298E1D0(pArg1, sub_000000014298D160(pArg1, pArg1->n00 + 1));
    memcpy(&pArg1->p08[pArg1->n00], pArg2, 4);
    ++pArg1->n00;
}
