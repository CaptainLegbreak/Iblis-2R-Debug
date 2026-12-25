// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429C79C0;
struct Object_1429C79C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    short* p08;                             // 0x08
};

int sub_000000014298D0E0(void*, int);   // 0x000000014298D0E0
void sub_000000014298E120(void*, int);   // 0x000000014298E120
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429C79C0
void sub_00000001429C79C0(Object_1429C79C0* pArg1, void* pArg2)
{
    if (pArg1->n00 == pArg1->n04)
        sub_000000014298E120(pArg1, sub_000000014298D0E0(pArg1, pArg1->n00 + 1));
    memcpy(&pArg1->p08[pArg1->n00], pArg2, 2);
    ++pArg1->n00;
}
