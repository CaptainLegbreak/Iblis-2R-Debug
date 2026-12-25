// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D5CB0;
struct Object_1403D5CB0_1;
struct Object_1403D5CB0_1
{
    char _unk0x00[0x1];
};
struct Object_1403D5CB0
{
    char _unk0x00[0x8];
    Object_1403D5CB0_1* p08;                // 0x08
};

// 0x00000001403D5CB0
void* sub_00000001403D5CB0(Object_1403D5CB0* pArg1)
{
    ++pArg1->p08;
    return pArg1;
}
