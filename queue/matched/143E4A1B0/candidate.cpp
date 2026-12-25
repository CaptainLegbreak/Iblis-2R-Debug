// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E4A1B0;
struct Object_143E4A1B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x367];
    unsigned char n370;                     // 0x370
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000143E4AB40(void*);   // 0x0000000143E4AB40

// 0x0000000143E4A1B0
void sub_0000000143E4A1B0(Object_143E4A1B0* pArg1)
{
    sub_000000014033AB80(&pArg1->n370);
    sub_0000000143E4AB40(&pArg1->n08);
}
