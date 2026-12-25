// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E499B0;
struct Object_143E499B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xA7];
    unsigned char nB0;                      // 0xB0
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000143E4A740(void*);   // 0x0000000143E4A740

// 0x0000000143E499B0
void sub_0000000143E499B0(Object_143E499B0* pArg1)
{
    sub_000000014033AB80(&pArg1->nB0);
    sub_0000000143E4A740(&pArg1->n08);
}
