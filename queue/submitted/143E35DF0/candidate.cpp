// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E35DF0;
struct Object_143E35DF0
{
    char _unk0x00[0x4598];
    unsigned char n4598;                    // 0x4598
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404008F0(void*);   // 0x00000001404008F0
void* sub_0000000143E33980();   // 0x0000000143E33980

// 0x0000000143E35DF0
void* sub_0000000143E35DF0()
{
    return sub_000000014033DC20(sub_00000001404008F0(&((Object_143E35DF0*)sub_0000000143E33980())->n4598));
}
