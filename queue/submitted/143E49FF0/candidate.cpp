// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E49FF0;
struct Object_143E49FF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x707];
    unsigned char n710;                     // 0x710
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000143E4AA60(void*);   // 0x0000000143E4AA60

// 0x0000000143E49FF0
void sub_0000000143E49FF0(Object_143E49FF0* pArg1)
{
    sub_000000014033AB80(&pArg1->n710);
    sub_0000000143E4AA60(&pArg1->n08);
}
