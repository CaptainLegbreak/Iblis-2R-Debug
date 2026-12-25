// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145802910;
struct Object_145802910
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x2F];
    unsigned char nD8;                      // 0xD8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000145157880(void*);   // 0x0000000145157880
void sub_0000000145157B40(void*);   // 0x0000000145157B40
void sub_00000001457BE0E0(void*);   // 0x00000001457BE0E0
void sub_00000001457BE120(void*);   // 0x00000001457BE120
void sub_00000001457BE160(void*);   // 0x00000001457BE160
void sub_0000000145802700(void*);   // 0x0000000145802700
void sub_00000001458027F0(void*);   // 0x00000001458027F0
void sub_0000000145802A10(void*);   // 0x0000000145802A10

// 0x0000000145802910
void sub_0000000145802910(Object_145802910* pArg1)
{
    sub_0000000145802700(&pArg1->nD8);
    FreeBuffer(*(Buffer*)(&pArg1->nA8));
    FreeBuffer(*(Buffer*)(&pArg1->n80));
    sub_0000000145157880(&pArg1->n70);
    sub_0000000145157880(&pArg1->n60);
    sub_00000001457BE0E0(&pArg1->n50);
    sub_00000001457BE120(&pArg1->n40);
    sub_00000001457BE160(&pArg1->n30);
    sub_0000000145157B40(&pArg1->n20);
    sub_00000001458027F0(&pArg1->n08);
    sub_0000000145802A10(pArg1);
}
