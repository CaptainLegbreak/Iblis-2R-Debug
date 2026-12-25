// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1452126E0;
struct Object_1452126E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    unsigned char nC8;                      // 0xC8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140477390(void*);   // 0x0000000140477390
void sub_00000001452123A0(void*);   // 0x00000001452123A0

// 0x00000001452126E0
void sub_00000001452126E0(Object_1452126E0* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->nC8));
    FreeBuffer(*(Buffer*)(&pArg1->nA0));
    FreeBuffer(*(Buffer*)(&pArg1->n78));
    FreeBuffer(*(Buffer*)(&pArg1->n50));
    sub_0000000140477390(&pArg1->n30);
    sub_00000001452123A0(&pArg1->n10);
}
