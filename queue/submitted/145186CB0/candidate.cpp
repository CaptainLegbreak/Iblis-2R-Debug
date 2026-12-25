// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145186CB0;
struct Object_145186CB0
{
    char _unk0x00[0x158];
    unsigned char n158;                     // 0x158
};

void sub_0000000145186BD0(void*);   // 0x0000000145186BD0
void sub_0000000145186C60(void*);   // 0x0000000145186C60
void sub_000000014519CEE0(void*);   // 0x000000014519CEE0

// 0x0000000145186CB0
void sub_0000000145186CB0(Object_145186CB0* pArg1)
{
    sub_0000000145186BD0(pArg1);
    sub_0000000145186C60(pArg1);
    sub_000000014519CEE0(&pArg1->n158);
}
