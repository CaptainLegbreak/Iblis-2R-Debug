// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144A9A690;
struct Object_144A9A690
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x2F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x2F];
    unsigned char n110;                     // 0x110
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_0000000143E2D160(void*);   // 0x0000000143E2D160
float sub_0000000144A9A710(void*);   // 0x0000000144A9A710

// 0x0000000144A9A690
float sub_0000000144A9A690(Object_144A9A690* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n110));
    FreeBuffer(*(Buffer*)(&pArg1->nE0));
    FreeBuffer(*(Buffer*)(&pArg1->nB0));
    sub_0000000144A9A710(&pArg1->n30);
    return sub_0000000143E2D160(&pArg1->n00);
}
