// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D46C0;
struct Object_1403D46C0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

// 0x00000001403D46C0
void* sub_00000001403D46C0(Object_1403D46C0* pArg1, float fArg2, float fArg3, float fArg4, float fArg5)
{
    pArg1->f00 = fArg2;
    pArg1->f04 = fArg3;
    pArg1->f08 = fArg4;
    pArg1->f0C = fArg5;
    return pArg1;
}
