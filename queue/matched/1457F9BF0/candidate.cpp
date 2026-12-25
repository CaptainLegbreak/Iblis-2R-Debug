// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457F9BF0;
struct Object_1457F9BF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x37];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x17];
    unsigned char nF0;                      // 0xF0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140386F50(void*);   // 0x0000000140386F50
void sub_000000014577ECA0(void*);   // 0x000000014577ECA0
void sub_00000001457AA370(void*);   // 0x00000001457AA370
void sub_00000001457F9B70(void*);   // 0x00000001457F9B70
void sub_00000001457F9BB0(void*);   // 0x00000001457F9BB0
void sub_00000001457F9BD0(void*);   // 0x00000001457F9BD0

// 0x00000001457F9BF0
void sub_00000001457F9BF0(Object_1457F9BF0* pArg1)
{
    sub_00000001457AA370(&pArg1->nF0);
    sub_00000001457F9B70(&pArg1->nD8);
    sub_0000000140386F50(&pArg1->nC8);
    sub_0000000140386F50(&pArg1->nB8);
    FreeBuffer(*(Buffer*)(&pArg1->n80));
    FreeBuffer(*(Buffer*)(&pArg1->n58));
    FreeBuffer(*(Buffer*)(&pArg1->n30));
    sub_000000014577ECA0(&pArg1->n20);
    sub_000000014577ECA0(&pArg1->n10);
    sub_00000001457F9BD0(&pArg1->n08);
    sub_00000001457F9BB0(pArg1);
}
