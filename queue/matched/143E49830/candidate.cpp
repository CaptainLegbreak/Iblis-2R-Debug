// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E49830;
struct Object_143E49830
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2A7];
    unsigned char n2B0;                     // 0x2B0
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000143E4A680(void*);   // 0x0000000143E4A680

// 0x0000000143E49830
void sub_0000000143E49830(Object_143E49830* pArg1)
{
    sub_000000014033AB80(&pArg1->n2B0);
    sub_0000000143E4A680(&pArg1->n08);
}
