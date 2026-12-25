// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AF820;
struct Object_1437AF820
{
    char _unk0x00[0x620];
    unsigned char n620;                     // 0x620
};

void sub_00000001403D4E20(void*);   // 0x00000001403D4E20

// 0x00000001437AF820
void sub_00000001437AF820(Object_1437AF820* pArg1)
{
    sub_00000001403D4E20(&pArg1->n620);
}
