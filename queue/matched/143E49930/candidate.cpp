// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E49930;
struct Object_143E49930
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x97];
    unsigned char nA0;                      // 0xA0
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000143E4A700(void*);   // 0x0000000143E4A700

// 0x0000000143E49930
void sub_0000000143E49930(Object_143E49930* pArg1)
{
    sub_000000014033AB80(&pArg1->nA0);
    sub_0000000143E4A700(&pArg1->n08);
}
