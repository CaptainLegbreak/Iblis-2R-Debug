// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298C140;
struct Object_14298C140
{
    float f00;                              // 0x00
    char _unk0x04[0x8];
    float f0C;                              // 0x0C
};

void* sub_00000001403D4670(void*, float, float);   // 0x00000001403D4670

// 0x000000014298C140
void* sub_000000014298C140(Object_14298C140* pArg1, void* pArg2)
{
    sub_00000001403D4670(pArg2, pArg1->f00, pArg1->f0C);
    return pArg2;
}
