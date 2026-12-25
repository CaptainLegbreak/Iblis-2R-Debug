// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E49E30;
struct Object_143E49E30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x127];
    unsigned char n130;                     // 0x130
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000143E4A980(void*);   // 0x0000000143E4A980

// 0x0000000143E49E30
void sub_0000000143E49E30(Object_143E49E30* pArg1)
{
    sub_000000014033AB80(&pArg1->n130);
    sub_0000000143E4A980(&pArg1->n08);
}
