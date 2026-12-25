// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434FBD00;
struct Object_1434FBD00
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_000000014033EAD0(void*);   // 0x000000014033EAD0
void* sub_00000001434FBCA0(void*);   // 0x00000001434FBCA0

// 0x00000001434FBD00
void sub_00000001434FBD00(void** pArg1)
{
    sub_000000014033EAD0(&((Object_1434FBD00*)sub_00000001434FBCA0(*pArg1))->n10);
}
