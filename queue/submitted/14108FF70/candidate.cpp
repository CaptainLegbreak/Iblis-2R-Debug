// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14108FF70;
struct Object_14108FF70_1;
struct Object_14108FF70_2;
struct Object_14108FF70_1
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_14108FF70_2
{
    char _unk0x00[0x4];
    Object_14108FF70_1 t04;                 // 0x04
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_14108FF70
{
    char _unk0x00[0x4];
    Object_14108FF70_1 t04;                 // 0x04
};
#pragma pack(pop)

// 0x000000014108FF70
void* sub_000000014108FF70(Object_14108FF70* pArg1, Object_14108FF70_2* pArg2)
{
    pArg1->t04 = pArg2->t04;
    return pArg1;
}
