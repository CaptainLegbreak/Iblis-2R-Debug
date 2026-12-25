// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429A01A0;
struct Object_1429A01A0_1;
struct Object_1429A01A0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429A01A0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670

// 0x00000001429A01A0
void* sub_00000001429A01A0(Object_1403D4670* pArg1, Object_1429A01A0_1* pArg2, Object_1429A01A0* pArg3, void* pArg4)
{
    sub_00000001403D4670(pArg1, pArg3->f00 > pArg2->f00 ? pArg3->f00 : pArg2->f00 > *(float*)&pArg4 ? *(float*)&pArg4 : pArg2->f00, pArg3->f04 > pArg2->f04 ? pArg3->f04 : pArg2->f04 > *(float*)((char*)&pArg4 + 4) ? *(float*)((char*)&pArg4 + 4) : pArg2->f04);
    return pArg1;
}
