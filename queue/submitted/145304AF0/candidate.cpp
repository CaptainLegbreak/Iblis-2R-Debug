// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145304AF0;
struct Object_145304AF0
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
    char _unk0x111[0xF];
    unsigned char n120;                     // 0x120
};

void sub_00000001451936D0(void*);   // 0x00000001451936D0
float sub_00000001451938D0(void*);   // 0x00000001451938D0
void sub_0000000145304A30(void*);   // 0x0000000145304A30

// 0x0000000145304AF0
float sub_0000000145304AF0(Object_145304AF0* pArg1)
{
    sub_0000000145304A30(&pArg1->n120);
    sub_00000001451936D0(&pArg1->n110);
    return sub_00000001451938D0(pArg1);
}
