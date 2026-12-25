// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439BB0F0;
struct Object_1439BB0F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7B0D7];
    unsigned char n7B0D8;                   // 0x7B0D8
};

void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
void sub_00000001439BF530(void*);   // 0x00000001439BF530

// 0x00000001439BB0F0
void sub_00000001439BB0F0(Object_1439BB0F0* pArg1)
{
    sub_00000001439BF530(&pArg1->n00);
    sub_000000014059C2D0(&pArg1->n7B0D8);
}
