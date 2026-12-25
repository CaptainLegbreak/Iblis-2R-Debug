// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141067F80;
struct Object_141067F80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x697];
    unsigned char n698;                     // 0x698
};

void sub_00000001410667F0(void*);   // 0x00000001410667F0
void sub_0000000141066930(void*);   // 0x0000000141066930

// 0x0000000141067F80
void sub_0000000141067F80(Object_141067F80* pArg1)
{
    sub_0000000141066930(&pArg1->n698);
    sub_00000001410667F0(&pArg1->n00);
}
