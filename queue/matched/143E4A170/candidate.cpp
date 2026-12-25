// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E4A170;
struct Object_143E4A170
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1A7];
    unsigned char n1B0;                     // 0x1B0
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000143E4AB20(void*);   // 0x0000000143E4AB20

// 0x0000000143E4A170
void sub_0000000143E4A170(Object_143E4A170* pArg1)
{
    sub_000000014033AB80(&pArg1->n1B0);
    sub_0000000143E4AB20(&pArg1->n08);
}
