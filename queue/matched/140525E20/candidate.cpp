// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140525E20;
struct Object_140525E20_1;
struct Object_140525E20_2;
struct Object_140525E20_3;
struct Object_140525E20_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140525E20_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140525E20_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140525E20
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
void* sub_000000014051D4C0();   // 0x000000014051D4C0

// 0x0000000140525E20
unsigned char sub_0000000140525E20(void* pArg1)
{
    if (*(unsigned char*)sub_00000001403A8AB0(sub_000000014051D4C0()))
        *(unsigned char*)sub_00000001403A8AB0(sub_000000014051D4C0()) = 0;
    else
    {
        int nLocal1 = ((Object_140525E20*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n08 + 1;
        ((Object_140525E20_1*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n08 = nLocal1;
        if (((Object_140525E20_2*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n08 >= 12)
            ((Object_140525E20_3*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n08 = 0;
    }
    return 1;
}
