// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E49BF0;
struct Object_143E49BF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x227];
    unsigned char n230;                     // 0x230
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000143E4A860(void*);   // 0x0000000143E4A860

// 0x0000000143E49BF0
void sub_0000000143E49BF0(Object_143E49BF0* pArg1)
{
    sub_000000014033AB80(&pArg1->n230);
    sub_0000000143E4A860(&pArg1->n08);
}
