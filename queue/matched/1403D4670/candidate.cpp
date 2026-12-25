// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1403D4670
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x00000001403D4670
void* sub_00000001403D4670(Object_1403D4670* pArg1, float fArg2, float fArg3)
{
    pArg1->f00 = fArg2;
    pArg1->f04 = fArg3;
    return pArg1;
}
