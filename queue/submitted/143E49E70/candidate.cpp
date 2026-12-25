// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E49E70;
struct Object_143E49E70
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x167];
    unsigned char n170;                     // 0x170
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000143E4A9A0(void*);   // 0x0000000143E4A9A0

// 0x0000000143E49E70
void sub_0000000143E49E70(Object_143E49E70* pArg1)
{
    sub_000000014033AB80(&pArg1->n170);
    sub_0000000143E4A9A0(&pArg1->n08);
}
