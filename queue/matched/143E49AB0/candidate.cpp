// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E49AB0;
struct Object_143E49AB0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xAF];
    unsigned char nB8;                      // 0xB8
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000143E4A7C0(void*);   // 0x0000000143E4A7C0

// 0x0000000143E49AB0
void sub_0000000143E49AB0(Object_143E49AB0* pArg1)
{
    sub_000000014033AB80(&pArg1->nB8);
    sub_0000000143E4A7C0(&pArg1->n08);
}
