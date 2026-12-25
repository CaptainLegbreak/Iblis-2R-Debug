// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D5A50;
struct Object_1403D5A50
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

// 0x00000001403D5A50
bool sub_00000001403D5A50(Object_1403D5A50* pArg1)
{
    return (pArg1->n10 & 5) == 0;
}
