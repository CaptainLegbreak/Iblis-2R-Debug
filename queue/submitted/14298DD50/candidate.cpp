// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14298DD50;
struct Object_14298DD50_1;
struct Object_14298DD50_1
{
    char _unk0x00[0x1C];
};
struct Object_14298DD50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_14298DD50_1* p08;                // 0x08
};

int sub_000000014298D1E0(void*, int);   // 0x000000014298D1E0
void sub_000000014298E290(void*, int);   // 0x000000014298E290
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014298DD50
void sub_000000014298DD50(Object_14298DD50* pArg1, void* pArg2)
{
    if (pArg1->n00 == pArg1->n04)
        sub_000000014298E290(pArg1, sub_000000014298D1E0(pArg1, pArg1->n00 + 1));
    memcpy(&pArg1->p08[pArg1->n00], pArg2, 28);
    ++pArg1->n00;
}
