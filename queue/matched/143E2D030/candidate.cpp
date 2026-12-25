// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143E2D030;
struct Object_143E2D030
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void sub_0000000143E2CC70(void*);   // 0x0000000143E2CC70

// 0x0000000143E2D030
void sub_0000000143E2D030(Object_143E2D030* pArg1)
{
    sub_0000000140335530(&pArg1->nA8);
    FreeBuffer(*(Buffer*)(&pArg1->n80));
    FreeBuffer(*(Buffer*)(&pArg1->n58));
    FreeBuffer(*(Buffer*)(&pArg1->n30));
    sub_0000000143E2CC70(&pArg1->n00);
}
