// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E49870;
struct Object_143E49870
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F7];
    unsigned char n300;                     // 0x300
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000143E4A6A0(void*);   // 0x0000000143E4A6A0

// 0x0000000143E49870
void sub_0000000143E49870(Object_143E49870* pArg1)
{
    sub_000000014033AB80(&pArg1->n300);
    sub_0000000143E4A6A0(&pArg1->n08);
}
