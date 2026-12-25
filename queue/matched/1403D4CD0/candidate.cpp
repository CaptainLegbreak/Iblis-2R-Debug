// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4CD0;
struct Object_1403D4CD0_1;
struct Object_1403D4CD0_2;
struct Object_1403D4CD0_2
{
    char _unk0x00[0x10];
};
struct Object_1403D4CD0_1
{
    Object_1403D4CD0_2 t00;                 // 0x00
};
struct Object_1403D4CD0
{
    Object_1403D4CD0_2 t00;                 // 0x00
    Object_1403D4CD0_1* p10;                // 0x10
};

// 0x00000001403D4CD0
void sub_00000001403D4CD0(Object_1403D4CD0* pArg1)
{
    pArg1->p10->t00 = pArg1->t00;
}
