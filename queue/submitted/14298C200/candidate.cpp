// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298C200;
struct Object_14298C200
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

void* sub_00000001403D4670(void*, float, float);   // 0x00000001403D4670
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014298C200
void* sub_000000014298C200(Object_14298C200* pArg1, void* pArg2)
{
    sub_00000001403D4670(pArg2, (pArg1->f00 + pArg1->f08) * 0.5f, (pArg1->f04 + pArg1->f0C) * 0.5f);
    return pArg2;
}
