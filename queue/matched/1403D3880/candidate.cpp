// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D3880;
struct Object_1403D3880_1;
struct Object_1403D3880_2;
struct Object_1403D3880_1
{
    char _unk0x00[0x10];
};
struct Object_1403D3880_2
{
    Object_1403D3880_1 t00;                 // 0x00
};
struct Object_1403D3880
{
    Object_1403D3880_1 t00;                 // 0x00
    Object_1403D3880_2* p10;                // 0x10
};

// 0x00000001403D3880
void* sub_00000001403D3880(Object_1403D3880* pArg1, Object_1403D3880_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->p10 = pArg2;
    return pArg1;
}
