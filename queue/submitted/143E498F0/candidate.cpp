// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E498F0;
struct Object_143E498F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1E7];
    unsigned char n1F0;                     // 0x1F0
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000143E4A6E0(void*);   // 0x0000000143E4A6E0

// 0x0000000143E498F0
void sub_0000000143E498F0(Object_143E498F0* pArg1)
{
    sub_000000014033AB80(&pArg1->n1F0);
    sub_0000000143E4A6E0(&pArg1->n08);
}
