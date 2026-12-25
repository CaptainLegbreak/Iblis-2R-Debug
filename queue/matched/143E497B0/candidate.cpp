// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E497B0;
struct Object_143E497B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x8F];
    unsigned char n98;                      // 0x98
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000143E4A640(void*);   // 0x0000000143E4A640

// 0x0000000143E497B0
void sub_0000000143E497B0(Object_143E497B0* pArg1)
{
    sub_000000014033AB80(&pArg1->n98);
    sub_0000000143E4A640(&pArg1->n08);
}
