// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429C7D80;
struct Object_1429C7D80_1;
struct Object_1429C7D80_1
{
    char _unk0x00[0x14];
};
struct Object_1429C7D80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_1429C7D80_1* p08;                // 0x08
};

int sub_00000001429C5D70(void*, int);   // 0x00000001429C5D70
void sub_00000001429C8630(void*, int);   // 0x00000001429C8630

// 0x00000001429C7D80
void sub_00000001429C7D80(Object_1429C7D80* pArg1, void* pArg2)
{
    if (pArg1->n00 == pArg1->n04)
        sub_00000001429C8630(pArg1, sub_00000001429C5D70(pArg1, pArg1->n00 + 1));
    memcpy(&pArg1->p08[pArg1->n00], pArg2, 20);
    ++pArg1->n00;
}
