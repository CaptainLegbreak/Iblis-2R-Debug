// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145147870;
struct Object_145147870
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x1F];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x27];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x27];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x27];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x2F];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                     // 0x1A8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140477370(void*);   // 0x0000000140477370
// iblis: differs a destructor, called for a part of the object
void sub_0000000145147660(void*);   // 0x0000000145147660
void sub_0000000145147690(void*);   // 0x0000000145147690
void sub_00000001451476C0(void*);   // 0x00000001451476C0
void sub_0000000145147720(void*);   // 0x0000000145147720
void sub_0000000145147770(void*);   // 0x0000000145147770

// 0x0000000145147870
void sub_0000000145147870(Object_145147870* pArg1)
{
    sub_0000000145147720(&pArg1->n1A8);
    sub_0000000145147720(&pArg1->n1A0);
    FreeBuffer(*(Buffer*)(&pArg1->n170));
    FreeBuffer(*(Buffer*)(&pArg1->n148));
    FreeBuffer(*(Buffer*)(&pArg1->n120));
    sub_0000000140477370(&pArg1->nF8);
    sub_0000000145147770(&pArg1->nE8);
    sub_0000000140477370(&pArg1->nC8);
    FreeBuffer(*(Buffer*)(&pArg1->nA0));
    sub_0000000145147690(&pArg1->n78);
    sub_0000000145147690(&pArg1->n50);
    sub_0000000145147660(&pArg1->n28);
    sub_00000001451476C0(&pArg1->n00);
}
