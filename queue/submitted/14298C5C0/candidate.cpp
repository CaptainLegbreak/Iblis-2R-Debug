// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_14298C5C0;
struct Object_14298C5C0
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
    float f08;                              // 0x08
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670

// 0x000000014298C5C0
void* sub_000000014298C5C0(Object_14298C5C0* pArg1, void* pArg2)
{
    sub_00000001403D4670((Object_1403D4670*)pArg2, pArg1->f08, pArg1->f04);
    return pArg2;
}
