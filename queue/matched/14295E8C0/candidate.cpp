// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14295E8C0;
struct Object_14295E8C0_1;
struct Object_14295E8C0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14295E8C0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void* sub_00000001403D4670(void*, float, float);   // 0x00000001403D4670
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014295E8C0
void* sub_000000014295E8C0(void* pArg1, Object_14295E8C0* pArg2, Object_14295E8C0_1* pArg3)
{
    sub_00000001403D4670(pArg1, pArg2->f00 >= pArg3->f00 ? pArg2->f00 : pArg3->f00, pArg2->f04 >= pArg3->f04 ? pArg2->f04 : pArg3->f04);
    return pArg1;
}
