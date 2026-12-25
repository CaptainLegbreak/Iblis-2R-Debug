// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141277C90;
struct Object_141277C90
{
    char _unk0x00[0x2F0];
};

void* sub_0000000141265FA0(void*);   // 0x0000000141265FA0
void* sub_00000001412C0830(void*, void*);   // 0x00000001412C0830
void sub_00000001412CE330(void*);   // 0x00000001412CE330
void* sub_00000001412D1270(void*, void*);   // 0x00000001412D1270

// 0x0000000141277C90
void sub_0000000141277C90(void* pArg1, void* pArg2)
{
    Object_141277C90 tLocal1;
    sub_00000001412C0830(&tLocal1, sub_0000000141265FA0(pArg1));
    sub_00000001412D1270(pArg1, sub_0000000141265FA0(pArg2));
    sub_00000001412D1270(pArg2, sub_0000000141265FA0(&tLocal1));
    sub_00000001412CE330(&tLocal1);
}
