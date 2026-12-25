// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429C7F60;
struct Object_1429C7F60_1;
struct Object_1429C7F60_1
{
    char _unk0x00[0xC];
};
struct Object_1429C7F60
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_1429C7F60_1* p08;                // 0x08
};

int sub_00000001429C5FF0(void*, int);   // 0x00000001429C5FF0
void sub_00000001429C89F0(void*, int);   // 0x00000001429C89F0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429C7F60
void sub_00000001429C7F60(Object_1429C7F60* pArg1, void* pArg2)
{
    if (pArg1->n00 == pArg1->n04)
        sub_00000001429C89F0(pArg1, sub_00000001429C5FF0(pArg1, pArg1->n00 + 1));
    memcpy(&pArg1->p08[pArg1->n00], pArg2, 12);
    ++pArg1->n00;
}
