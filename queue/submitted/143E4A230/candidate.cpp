// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E4A230;
struct Object_143E4A230
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xD7];
    unsigned char nE0;                      // 0xE0
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000143E4AB80(void*);   // 0x0000000143E4AB80

// 0x0000000143E4A230
void sub_0000000143E4A230(Object_143E4A230* pArg1)
{
    sub_000000014033AB80(&pArg1->nE0);
    sub_0000000143E4AB80(&pArg1->n08);
}
