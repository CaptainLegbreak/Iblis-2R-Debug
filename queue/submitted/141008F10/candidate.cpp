// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141008F10;
struct Object_141008F10_1;
struct Object_141008F10_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_141008F10
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0

// 0x0000000141008F10
void* sub_0000000141008F10(void* pArg1, Object_141008F10* pArg2, Object_141008F10_1* pArg3, float fArg4)
{
    sub_00000001403D46C0(pArg1, pArg2->f00 + (pArg3->f00 - pArg2->f00) * fArg4, pArg2->f04 + (pArg3->f04 - pArg2->f04) * fArg4, pArg2->f08 + (pArg3->f08 - pArg2->f08) * fArg4, pArg2->f0C + (pArg3->f0C - pArg2->f0C) * fArg4);
    return pArg1;
}
