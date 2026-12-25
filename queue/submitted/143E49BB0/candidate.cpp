// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E49BB0;
struct Object_143E49BB0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x267];
    unsigned char n270;                     // 0x270
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000143E4A840(void*);   // 0x0000000143E4A840

// 0x0000000143E49BB0
void sub_0000000143E49BB0(Object_143E49BB0* pArg1)
{
    sub_000000014033AB80(&pArg1->n270);
    sub_0000000143E4A840(&pArg1->n08);
}
