// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140525F40;
struct Object_140525F40_1;
struct Object_140525F40_2;
struct Object_140525F40_3;
struct Object_140525F40_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140525F40_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140525F40_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140525F40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
void* sub_000000014051D4C0();   // 0x000000014051D4C0

// 0x0000000140525F40
unsigned char sub_0000000140525F40(void* pArg1)
{
    int nLocal1 = ((Object_140525F40*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n04 + 1;
    ((Object_140525F40_1*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n04 = nLocal1;
    if (((Object_140525F40_2*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n04 >= 6)
        ((Object_140525F40_3*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n04 = 0;
    return 1;
}
