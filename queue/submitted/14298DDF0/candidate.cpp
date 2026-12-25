// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14298DDF0;
struct Object_14298DDF0_1;
struct Object_14298DDF0_1
{
    char _unk0x00[0x88];
};
struct Object_14298DDF0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_14298DDF0_1* p08;                // 0x08
};

int sub_000000014298D260(void*, int);   // 0x000000014298D260
void sub_000000014298E350(void*, int);   // 0x000000014298E350
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014298DDF0
void sub_000000014298DDF0(Object_14298DDF0* pArg1, void* pArg2)
{
    if (pArg1->n00 == pArg1->n04)
        sub_000000014298E350(pArg1, sub_000000014298D260(pArg1, pArg1->n00 + 1));
    memcpy(&pArg1->p08[pArg1->n00], pArg2, 136);
    ++pArg1->n00;
}
